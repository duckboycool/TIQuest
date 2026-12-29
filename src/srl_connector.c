#include <srldrvce.h>

#include <debug.h>
#include <keypadc.h>
#include <stdbool.h>
#include <tice.h>

#include "asm_main.h"

const char handshake_resp[4] = { 'A', 'P', 'Q', 'r' };

srl_device_t srl;
bool has_srl_device = false;
uint8_t srl_buf[512];

// Based on CEDev srldrvce example
static usb_error_t handle_usb_event(usb_event_t event, void *event_data,
                                    usb_callback_data_t *callback_data __attribute__((unused))) {
    usb_error_t err;
    if ((err = srl_UsbEventCallback(event, event_data, callback_data)) != USB_SUCCESS)
        return err;
    if (event == USB_DEVICE_CONNECTED_EVENT && !(usb_GetRole() & USB_ROLE_DEVICE)) {
        usb_device_t device = event_data;
        usb_ResetDevice(device);
    }

    if (event == USB_HOST_CONFIGURE_EVENT || (event == USB_DEVICE_ENABLED_EVENT && !(usb_GetRole() & USB_ROLE_DEVICE))) {
        if (has_srl_device) return USB_SUCCESS;

        usb_device_t device;
        if (event == USB_HOST_CONFIGURE_EVENT) {
            device = usb_FindDevice(NULL, NULL, USB_SKIP_HUBS);
            if (device == NULL) return USB_SUCCESS;
        } else {
            device = event_data;
        }

        srl_error_t error = srl_Open(&srl, device, srl_buf, sizeof srl_buf, SRL_INTERFACE_ANY, 9600);
        if (error) {
            return USB_SUCCESS;
        }

        has_srl_device = true;
    }

    if (event == USB_DEVICE_DISCONNECTED_EVENT) {
        usb_device_t device = event_data;
        if (device == srl.dev) {
            srl_Close(&srl);
            has_srl_device = false;
        }
    }

    return USB_SUCCESS;
}

extern bool wait_for_handshake(void) {
    os_ClrHome();
    puts("Waiting for USB link...");

    do {
        kb_Scan();
        usb_HandleEvents();

        if (has_srl_device) {
            char in_buf[4];
            size_t bytes_read = srl_Read(&srl, in_buf, sizeof in_buf);

            /* Check for an error (e.g. device disconneced) */
            if (bytes_read < 0) {
                printf("Error %d on reading handshake\n", bytes_read);
                has_srl_device = false;
            } else if (bytes_read > 3) {
                if (in_buf[0] == 'A' && in_buf[1] == 'P' && in_buf[2] == 'Q' && in_buf[3] == 's') {
                    puts("Got initial handshake");

                    size_t bytes_written = srl_Write(&srl, handshake_resp, sizeof handshake_resp);
                    if (bytes_written < sizeof handshake_resp) {
                        puts("Got handshake, failed to respond");
                        continue;
                    }
                    return true;
                } else {
                    puts("Unexpected data received");
                }
            }
        }
    } while(!kb_IsDown(kb_KeyClear));

    // User exit
    return false;
}

extern unsigned short try_read_pair(void) {
    usb_HandleEvents();
    if (has_srl_device) {
        unsigned char in_buf[2];
        size_t bytes_read = srl_Read(&srl, in_buf, 2);
        if (bytes_read < 0) {
            // Hit error reading
            srl_Close(&srl);
            has_srl_device = false;
            return 0;
        }
        if (bytes_read == 2) {
            return 256 * in_buf[0] + in_buf[1];
        }
    }

    return 0;
}

extern bool try_write_pair(short val) {
    usb_HandleEvents();
    if (has_srl_device) {
        unsigned char out_buf[2] = { val >> 8, val % 256 };
        size_t bytes_written = srl_Write(&srl, out_buf, 2);
        if (bytes_written == 2) {
            return true;
        }
        // Failed to write both bytes, presumably a disconnect?
        srl_Close(&srl);
        has_srl_device = false;
    }

    return false;
}

int main(void) {
    const usb_standard_descriptors_t *desc = srl_GetCDCStandardDescriptors();
    usb_error_t usb_error = usb_Init(handle_usb_event, NULL, desc, USB_DEFAULT_INIT_FLAGS);
    if (usb_error) {
       usb_Cleanup();
       printf("USB init error %u\n", usb_error);
       return 1;
    }

    asm_main();

    usb_Cleanup();
    return 0;
}
