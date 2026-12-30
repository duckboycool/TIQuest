# TIQuest

TIQuest is a port of the game [APQuest](https://archipelago.gg/games/APQuest/info/en) to the TI-84 Plus CE graphing
calculator. It supports playing with either the default placements for the game or picking a randomized placement of the
game items, and either mode can be configured using the options that are available for the normal randomizer. The port
also supports a connection to a remote Archipelago server using a USB link cable and the
[connector client](https://github.com/duckboycool/TIQuest-Connector-Client).

There is a separate version of the port to the TI-83 Plus (or similar such as the TI-84 Plus or Plus SE). This version
can do local randomization (with the [extra var sent](#ti-83-plus-version)), but it does not support remote connection.

## Usage

The port is written in eZ80 assembly and requires an OS capable of running assembly programs. If your calculator's
version is too new to do so, you may be able to use the [arTIfiCE jailbreak](https://github.com/YvanTT/arTIfiCE) to
restore ASM functionality.

You can find the game at the [releases page](https://github.com/duckboycool/TIQuest/releases/latest) as `APQUEST.8xp`,
which you transfer to the calculator. (You can use
[TI Connect CE](https://education.ti.com/en/products/computer-software/ti-connect-ce-sw.html) to do so.) You will also
need the `clibs.8xg` libraries from [its release](https://github.com/CE-Programming/libraries/releases/latest) installed
for the normal version of the game. There is a separate version called `APQUEST_noremote.8xp` that does not need the
libraries but does not have the remote connection functionality. Once you have transferred everything as needed, you can
simply run the program from the `prgm` menu and it will begin by opening selection menus for the game's type and options 
and then start the game after.

### Controls

* Arrow Keys - Movement
* mode - Interact
* clear - Exit
* enter - Respawn/Select
* C (prgm) - Confetti Cannon
* Digits/del - Math Input

### Remote Archipelago Connection

First install the [.apworld release](https://github.com/duckboycool/TIQuest-Connector-Client/releases/latest) of the
connector client in your install of Archipelago. Then after starting the Launcher you should have the `TIQuest Client`
component which you can open.

On the calculator, if you've properly installed the regular version and libraries, you should see an "Archipelago
Connection" option on the Game Type menu. When selected, the calculator will start waiting for a link from the connector
client. Connect the USB link cable between the calculator and computer running the connector client and then use the
`/link_calc` command in the client. It will attempt to automatically connect to the calculator's serial port if there's
only one option to do so, but otherwise you will need to input the serial port's device ID as an argument to the
command. If multiple possibilities are found, they'll be listed out by the command.

If the link fails, make sure that the serial port is correct and for the correct device. On Linux, you may get a
permission error if your user is not in the dialout group, see
[pyserial docs](https://www.pyserial.com/docs/common-errors#permission-denied) for the resolution (and some other
possible issues). If necessary, the full error on a link failure will be in the client's log.

Once linked, the game should begin automatically on the calculator and location sends and item receives should take
effect while playing. If the link from the calculator to the client is disconnected, the program on the calculator
will exit automatically. The client will also disconnect from the calculator automatically if it is disconnected from
the Archipelago server, but it will attempt to automatically reconnect to the last port if it is reconnected to the
server. Therefore you can quickly change between slots by disconnecting in the client, returning to the linking screen
on the calculator, and then connecting to the new slot in the client. You may also clear the last port in the client by
using the `/unlink` command.

### TI-83 Plus Version

The TI-83+ version of the game is `QUEST83.8xp` and the installation/use of it is mostly the same as the CE version.
(Note that you must use the `Asm(` function to run assembly programs on these calculators, unlike the CE.) By itself,
the program will only use the default item placements. To use the Local Randomize option, additionally transfer the
`SPOTS83.8xv` AppVar, and the option for it should appear when running the program. This var is relatively large
compared to the amount of RAM available on these calculator models, so you may need to archive other things to transfer
it or to avoid a memory error when running.

## Building

Note: This repo does not contain the `ti84pce.inc` include files used. Links to the appropriate ones for each build are
in `src/apquest.S`.

The non-remote `APQUEST.8xp` and the 83 version's `QUEST83.8xp` and `SPOTS83.8xv` are built with
[spasm-ng](https://github.com/alberthdev/spasm-ng). Once installed, (here to a `tools` dir) they may be built by the
following commands respectively.

```sh
./tools/spasm64 -E src/apquest.S bin/APQUEST.8xp
./tools/spasm64 src/apquest_83.asm bin/QUEST83.8xp
./tools/spasm64 includes/apq_placements.inc bin/SPOTS83.8xv
```

Building `APQUEST.8xp` with the Archipelago connection functionality uses the
[CE C Toolchain](https://github.com/CE-Programming/toolchain). Once the environment is set, you can simply use the
`make` command to build. (If editing the graphics/placements files, you'll want to use the `-B` flag since the make
config won't recognize them changing.)
