#if SPASM
; In root folder, from https://wikiti.brandonw.net/index.php/84PCE:OS:Include_File
#include "includes/ti84pce.inc"
#else
; GNU Assembler
; In src folder, from https://github.com/CE-Programming/toolchain/blob/master/src/include/ti84pce.inc
#include "./includes/ti84pce.inc"

; Easiest way to deal with the mismatch between routine names for the different include files I guess
#define _RunIndicOff ti.RunIndicOff
#define _boot_ClearVRAM ti.boot.ClearVRAM
#define _GetCSC ti.GetCSC
#define _ClrScrn ti.ClrScrn
#define _HomeUp ti.HomeUp
#define _DrawStatusBar ti.DrawStatusBar
#define _PutS ti.PutS
#define _PutC ti.PutC
#define _NewLine ti.NewLine

#define userMem ti.userMem
#define mpLcdPalette ti.mpLcdPalette
#define mpLcdCtrl ti.mpLcdCtrl
#define lcdBpp8 ti.lcdBpp8
#define lcdBpp16 ti.lcdBpp16
#define lcdWidth ti.lcdWidth
#define vRam ti.vRam
#define textInverse ti.textInverse
#define textFlags ti.textFlags

#define skClear ti.skClear
#define skEnter ti.skEnter
#define skMode ti.skMode
#define skDel ti.skDel
#define skPrgm ti.skPrgm
#define skDown ti.skDown
#define skLeft ti.skLeft
#define skRight ti.skRight
#define skUp ti.skUp
#define sk0 ti.sk0
#define sk1 ti.sk1
#define sk2 ti.sk2
#define sk3 ti.sk3
#define sk4 ti.sk4
#define sk5 ti.sk5
#define sk6 ti.sk6
#define sk7 ti.sk7
#define sk8 ti.sk8
#define sk9 ti.sk9

#endif

 .assume ADL=1
 .org userMem-2
 .db tExtTok,tAsm84CeCmp

#if SPASM
#else
 .section        .text._asm_main
 .global _asm_main
 .type   _asm_main, @function
_asm_main:
#endif
  ; set initial confetti location (also heeps seed the randomness somewhat)
  call set_confetti_loc

  ; option selection menus
  ld   hl,randomization_options
  call selection_menu
  ld   (randomized),a

#if SPASM
#else
  cp   a,2 ; selected Archipelgo
  jr   nz,local_game

  call _wait_for_handshake
  or   a,a
  ret  z

  ld   b,readHardModeByte
  call get_from_serial
  or   a,a
  call nz,set_hard_mode

  ld   b,readHammerByte
  call get_from_serial
  or   a,a
  call nz,set_hammer

  ld   b,readExtraChestByte
  call get_from_serial
  ld   (extra_chest),a
  or   a,a
  jr   z,extra_chest_zero

  ld   a,chestId
  ld   (bottomLeftExtraChestLoc),a

extra_chest_zero:
  ld   b,readConfettiExplosivenessByte
  call get_from_serial
  ld   (confetti_explosiveness),a

  ld   b,readSpriteByte
  call get_from_serial
  ld   (player_sprite),a

  ; set location icons
  ld   b,readLocByteStart
  ld   hl,item_placements
  ld   de,index_to_loc_offset
loc_icon_loop:
  push hl
  push de
  call get_from_serial
  pop  de

  cp   a,locCompleteVal
  jr   z,clear_loc_tile

  pop  hl
  ld   (hl),a
  jr   location_handled

clear_loc_tile:
  ld   a,(de)

  push bc
  ld   hl,0
  ld   l,a
  ld   bc,tiles
  add  hl,bc
  ld   (hl),grassId

  pop  bc
  pop  hl

location_handled:
  inc  b
  inc  hl
  inc  de
  ld   a,readLocByteStart + 7
  cp   a,b
  jr   nz,loc_icon_loop

  jp   end_randomize
local_game:
#endif

  ld   hl,hard_mode_options
  call selection_menu
  or   a,a
  jr   z,not_hard_mode

  call set_hard_mode

not_hard_mode:
  ld   hl,hammer_options
  call selection_menu
  ld   (keep_hammer),a
  or   a,a
  jr   z,no_hammer

  call set_hammer
  ld   a,hammerId
  ld   (bottom_right_room_right_chest),a

no_hammer:
  ld   hl,extra_chest_options
  call selection_menu
  ld   (extra_chest),a
  or   a,a
  jr   z,no_extra_chest

  ld   a,chestId
  ld   (bottomLeftExtraChestLoc),a
  jr   do_traps

no_extra_chest:
  ld   a,(crackedLoc)
  cp   a,crackedId
  jr   z,skip_traps ; don't need to ask about trap option if no extra chest and hammer is enabled
do_traps:
  ld   hl,math_trap_options
  call selection_menu
  ld   (math_traps_enabled),a

skip_traps:
  ld   hl,player_options
  call selection_menu

  add  a,a
  add  a,a
  add  a,humanDownId
  ld   (player_sprite),a

options_complete:
  ld   a,(randomized)
  or   a,a
  jp   z,end_randomize ; skip randomization if placements set to default

  ld   a,(extra_chest)
  or   a,a
  jr   z,not_extra_chest

  ; get random value (from tens, then ones) in range of total possible placement count (chest + hammer disabled)
  ld   b,numPlacementsTens

  ld   a,(keep_hammer)
  or   a,a
  jr   z,selected_tens

  ; get random value in range of possible with hammer enabled count
  ld   b,numHammerPlacementsTens

selected_tens:
  call randint
  ld   h,10
  ld   l,a
  mlt  hl
  ld   b,10
  call randint
  ld   bc,0
  ld   c,a
  add  hl,bc

  ld   a,(keep_hammer)
  or   a,a
  jr   z,selected_index

  ; add offset for number of placements not possible with hammer to ones past numNoChestHammerPlacements 
  ld   a,h
  or   a,a
  jr   nz,add_hammer_offset ; h above 1, so count is above cutoff
  ld   a,l
  cp   a,numNoChestHammerPlacements
  jr   nc,add_hammer_offset ; l above cutoff

  jr   selected_index

add_hammer_offset:
  ld   bc,0
  ld   c,numNoChestPlacements - numNoChestHammerPlacements
  add  hl,bc
  jr   selected_index

not_extra_chest:
  ; get random value in range of total number with no hammer or extra chest
  ld   b,numNoChestPlacements

  ld   a,(keep_hammer)
  or   a,a
  jr   z,selected_no_chest

  ; get random value in range of number possible with hammer and no extra chest
  ld   b,numNoChestHammerPlacements

selected_no_chest:
  call randint
  ld   hl,0
  ld   l,a

selected_index:
  ; multiply by 7
  push hl
  add  hl,hl
  add  hl,hl
  pop  bc
  add  hl,bc
  add  hl,bc
  add  hl,bc

  ld   bc,valid_placements
  add  hl,bc

  ; set placements
  ld   de,item_placements
  ld   bc,7
  ldir

  ; replace hammer with confetti cannon if it's disabled
  ld   a,(keep_hammer)
  or   a,a
  jr   nz,end_randomize

  ld   c,7
  ld   hl,item_placements
test_hammer_loop:
  ld   a,(hl)
  cp   a,hammerId
  jr   z,found_hammer

  inc  hl
  dec  c
  jr   nz,test_hammer_loop

  jr   end_randomize

found_hammer:
  ld   (hl),confettiId

end_randomize:
  ; disable normal operation
  call _RunIndicOff
  di

load_palette:
  ld   de,mpLcdPalette + 2
  ld   hl,palette
  ld   bc,paletteSize * 2
  ldir

  ; boss arena color
  ld   de,mpLcdPalette + 508
  ld   hl,bossColor
  ldi
  ldi
  ; default gray color at end
  ld   hl,bgColor
  ldi
  ldi

  call _boot_ClearVRAM ; fill screen with background
  ld   a,lcdBpp8
  ld   (mpLcdCtrl),a ; enable 8bpp mode

reset:
  ; restore enemy and boss if alive
  ld   a,(normalEnemyLoc)
  cp   a,enemy1Id
  jr   nz,restore_boss
  ld   hl,normalEnemyLoc
  ld   a,(enemy_full)
  ld   (hl),a
restore_boss:
  ld   a,(bossLoc)
  cp   a,boss1Id
  jr   c,restore_done
  cp   a,boss5Id ; boss5 itself and boss2Easy don't need to be restored
  jr   nc,restore_done

  ld   hl,bossLoc
  ld   a,(boss_full)
  ld   (hl),a

restore_done:
  ; restore health
  ld   a,(hearts)
  add  a,a
  ld   (player_hp),a

  call draw_tiles
  call draw_items
  ld   hl,startLoc
  ld   c,0 ; facing down to start
  call draw_player

input_loop:
  ; helps make confetti cannon timing more consistent, doesn't seem to actually interrupt input
  ld   de,2000000
delay_loop:
  dec  e
  jr   nz,delay_loop
  dec  d
  ld   e,$ff
  jr   nz,delay_loop

#if SPASM
  push hl
  push bc
#else
  ld   a,(randomized)
  cp   a,2
  jr   nz,skip_io_attempts

  ; check if connection has been lost
  ld   a,(_has_srl_device)
  or   a,a
  jp   z,exit
  push hl
  push bc
  ; do write to test for working connection
  ld   h,heartbeatByte
  push hl
  call _try_write_pair
  pop  hl

  call _try_read_pair
  ld   a,h
  cp   a,readItemByte
  ld   a,l
  call z,collect_item ; item recognized
  jr   attempt_done

skip_io_attempts:
  push hl
  push bc
attempt_done:
#endif

  call draw_confetti_pop
  pop  bc

  call _GetCSC
  pop  hl
  cp   a,skClear
  jr   z,exit

  ; check if in math trap
  ld   d,a
  ld   a,(math_operation)
  cp   a,0
  ld   a,d
  jr   nz,math_trap_input

  cp   a,skEnter
  jp   z,reset

  ; check if confetti cannon used
  cp   a,skPrgm ; c key
  jr   nz,no_confetti
  ld   a,(confetti_cannons)
  or   a,a
  jr   z,input_loop

  push hl
  push bc
  ld   hl,confetti_cannons
  dec  (hl)
  call draw_items

  ld   a,(confetti_explosiveness)
  ld   (confetti_count),a
  pop  bc
  pop  hl
  jr   input_loop

no_confetti:
  cp   a,skMode
  jr   nz,no_interact

  push hl
  push bc
  ld   a,c
  or   a,a
  jr   nz,not_down

  inc  l
  call try_interact
  jr   end_interact

not_down:
  dec  a
  jr   nz,not_left

  dec  h
  call try_interact
  jr   end_interact

not_left:
  dec a
  jr   nz,not_right

  inc  h
  call try_interact
  jr   end_interact

not_right:
  ; assume direction is up otherwise
  dec  l
  call try_interact
  jr   end_interact

end_interact:
  ld   a,(player_hp)
  cp   a,1
  pop  bc
  pop  hl
  jp   m,reset ; died
  jp   input_loop

no_interact:
  call try_movement
  jp   input_loop

exit:
  ; reset screen and return to OS
  call _ClrScrn
  ld   a,lcdBpp16
  ld   (mpLcdCtrl),a
  call _DrawStatusBar
  ei
  ret

math_trap_input:
  ; too bad these are not in a good order to simplify when using GetCSC
  push hl
  push bc
  ld   hl,math_input
  ld   c,0

  ; check digit count and move current position if needed
  ld   b,a
  ld   a,(hl)
  cp   a,blankId
  jr   z,end_digits

  inc  hl
  inc  c
  ld   a,(hl)
  cp   a,blankId
  jr   z,end_digits

  inc  c
  inc  hl
  ld   a,b
  jr   not_9 ; only backspace can be used with 2 digits present
end_digits:
  ld   a,b

  cp   a,sk0
  jr   nz,not_0
  ld   b,digit0Id
  jr   do_math_input

not_0:
  cp   a,sk1
  jr   nz,not_1
  ld   b,digit1Id
  jr   do_math_input

not_1:
  cp   a,sk2
  jr   nz,not_2
  ld   b,digit2Id
  jr   do_math_input

not_2:
  cp   a,sk3
  jr   nz,not_3
  ld   b,digit3Id
  jr   do_math_input

not_3:
  cp   a,sk4
  jr   nz,not_4
  ld   b,digit4Id
  jr   do_math_input

not_4:
  cp   a,sk5
  jr   nz,not_5
  ld   b,digit5Id
  jr   do_math_input

not_5:
  cp   a,sk6
  jr   nz,not_6
  ld   b,digit6Id
  jr   do_math_input

not_6:
  cp   a,sk7
  jr   nz,not_7
  ld   b,digit7Id
  jr   do_math_input

not_7:
  cp   a,sk8
  jr   nz,not_8
  ld   b,digit8Id
  jr   do_math_input

not_8:
  cp   a,sk9
  jr   nz,not_9
  ld   b,digit9Id
  jr   do_math_input

not_9:
  cp   a,skDel
  jr   nz,exit_math_input

  ld   a,c
  or   a,a
  jr   z,exit_math_input ; can't delete with no chars
  dec  c
  dec  hl

  ld   b,blankId
  ld   (hl),b
  push bc
  push hl
  ld   hl,mathErrorLoc
  call draw_sprite_plain
  pop  hl
  pop  bc
  jr   draw_math_input

do_math_input:
  ld   (hl),b
  ; check for answer being correct
  ld   a,c
  or   a,a
  ld   a,(math_answer)
  jr   nz,two_digits

  cp   a,digit0Id
  jr   nz,draw_math_input ; one digit input but answer has two digits
  ld   a,(math_answer + 1)
  ld   hl,math_input
  cp   a,(hl)
  jr   z,answer_correct
  jr   draw_math_input

two_digits:
  ex   de,hl
  ld   hl,math_input
  cp   a,(hl)
  jr   nz,answer_incorrect ; first digit incorrect
  ld   a,(math_answer + 1)
  inc  hl
  cp   a,(hl)
  jr   z,answer_correct

answer_incorrect:
  push bc
  push de
  ld   b,symbolWrongId
  ld   hl,mathErrorLoc
  call draw_sprite_plain
  pop  hl
  pop  bc
  jr   draw_math_input

answer_correct:
  ld   hl,math_operation
  ld   (hl),0
  ld   hl,math_input
  ld   (hl),blankId
  inc  hl
  ld   (hl),blankId

  call draw_tiles
  pop  bc
  pop  hl
  push hl
  push bc
  call draw_player
  jr   exit_math_input

draw_math_input:
  ld   hl,mathInputLoc
  ld   a,c
  or   a,a
  jr   z,first_pos
  inc  h
first_pos:
  call draw_sprite_plain

exit_math_input:
  pop  bc
  pop  hl
  jp   input_loop

; routines
set_hard_mode:
  ; sets vars for hard mode
  ; destroys a
  ld   a,boss5Id
  ld   (boss_full),a
  ld   a,enemy2Id
  ld   (enemy_full),a
  ret

set_hammer:
  ; sets tiles for hammer
  ; destorys a
  ld   a,crackedId
  ld   (crackedLoc),a
  ld   a,brickId
  ld   (crackedLoc - 1),a
  ld   (crackedLoc + 1),a
  ret

selection_menu:
  ; open menu given by data pointed to in hl, returns selection in a
  push hl
  call _ClrScrn
  pop  hl
  ld   b,(hl)

update_selection:
  push hl
  call _HomeUp

  ld   c,(hl)
  inc  hl

  res  textInverse,(iy + textFlags)
  call _PutS
  push hl
  call _NewLine ; this is documented to destroy bc, but it seems fine I guess
  pop  hl

option_draw_loop:
  res  textInverse,(iy + textFlags)
  ld   a,' '
  call _PutC

  ld   a,b
  cp   a,c
  jr   nz,skip_set_inv
  set  textInverse,(iy + textFlags)

skip_set_inv:
  call _PutS
  call _NewLine
  dec  c
  jr   nz,option_draw_loop

  pop  hl
  ld   c,(hl)

option_input_loop:
  push hl
  call _GetCSC
  pop  hl

  cp   a,skUp
  jr   nz,menu_test_down

  ld   a,b
  cp   a,c
  jr   z,wrap_up
  inc  b
  jr   update_selection
wrap_up:
  ld   b,1
  jr   update_selection

menu_test_down:
  cp   a,skDown
  jr   nz,menu_test_enter

  ld   a,b
  cp   a,1
  jr   z,wrap_down
  dec  b
  jr   update_selection
wrap_down:
  ld   b,c
  jr   update_selection

menu_test_enter:
  cp   a,skEnter
  jr   z,menu_exit

  cp   a,skClear
  jr   nz,option_input_loop

  res  textInverse,(iy + textFlags)
  pop  hl ; get rid of pushed address from call
  jp   exit

menu_exit:
  ld   a,c
  sub  a,b
  res  textInverse,(iy + textFlags)
  ret

check_empty:
  ; indicates whether a movement is successful by the state of the carry flag (failed on carry clear)
  ; expects current position to have just been incremented or decremented before call
  ; destroys the a register, preserves hl and c
  ld   b,2 ; sentinel for completing fully
  jr   check_body
check_inbounds:
  ; alt entry point for only checking bounds but not if an object is present
  ld   b,1
check_body:
  jp   m,failed_move ; if decrement overflowed, then out of bounds

  ld   a,h
  cp   11
  jr   nc,failed_move ; right of board

  ld   a,l
  cp   11
  jr   nc,failed_move ; below board

  dec  b
  scf
  ret  z

  ex   de,hl
  call get_tile
  ld   a,(hl)
  ex   de,hl
  or   a,a
  jr   nz,failed_move

  scf
  ret

failed_move:
  scf ; maybe a better way to signal than setting and then having to complement carry
  ccf
  ret

try_movement:
  ; check for movement input and then check if next spot is empty
  cp   a,skDown
  jr   nz,no_down

  push hl
  ld   b,grassId
  call draw_sprite
  pop  hl
  inc  l
  call check_empty
  jr   c,moved_down
  dec  l
moved_down:
  ld   c,0
  call draw_player
  ret

no_down:
  cp   a,skLeft
  jr   nz,no_left

  push hl
  ld   b,grassId
  call draw_sprite
  pop  hl
  dec  h
  call check_empty
  jr   c,moved_left
  inc  h
moved_left:
  ld   c,1
  call draw_player
  ret

no_left:
  cp   a,skRight
  jr   nz,no_right

  push hl
  ld   b,grassId
  call draw_sprite
  pop  hl
  inc  h
  call check_empty
  jr   c,moved_right
  dec  h
moved_right:
  ld   c,2
  call draw_player
  ret

no_right:
  cp   a,skUp
  jr   nz,no_up

  push hl
  ld   b,grassId
  call draw_sprite
  pop  hl
  dec  l
  call check_empty
  jr   c,moved_up
  inc  l
moved_up:
  ld   c,3
  call draw_player

no_up:
  ret

get_drop:
  ; get item dropped in a by the interaction with loc in hl

  ld   bc,topLeftChestLoc
  ld   a,h
  cp   b
  jr   nz,not_top_left
  ld   a,l
  cp   c
  jr   nz,not_top_left

  ld   a,(top_left_chest)
  ret

not_top_left:
  ld   bc,topMiddleChestLoc
  ld   a,h
  cp   b
  jr   nz,not_top_middle
  ld   a,l
  cp   c
  jr   nz,not_top_middle

  ld   a,(top_middle_chest)
  ret

not_top_middle:
  ld   bc,bottomLeftChestLoc
  ld   a,h
  cp   b
  jr   nz,not_bottom_left
  ld   a,l
  cp   c
  jr   nz,not_bottom_left

  ld   a,(bottom_left_chest)
  ret

not_bottom_left:
  ld   bc,bottomLeftExtraChestLoc
  ld   a,h
  cp   b
  jr   nz,not_bottom_left_extra
  ld   a,l
  cp   c
  jr   nz,not_bottom_left_extra

  ld   a,(bottom_left_extra_chest)
  ret

not_bottom_left_extra:
  ld   bc,bottomRightRoomLeftChestLoc
  ld   a,h
  cp   b
  jr   nz,not_bottom_right_room_left
  ld   a,l
  cp   c
  jr   nz,not_bottom_right_room_left

  ld   a,(bottom_right_room_left_chest)
  ret

not_bottom_right_room_left:
  ld   bc,bottomRightRoomRightChestLoc
  ld   a,h
  cp   b
  jr   nz,not_bottom_right_room_right
  ld   a,l
  cp   c
  jr   nz,not_bottom_right_room_right

  ld   a,(bottom_right_room_right_chest)
  ret

not_bottom_right_room_right:
  ld   bc,normalEnemyLoc
  ld   a,h
  cp   b
  jr   nz,missing_drop
  ld   a,l
  cp   c
  jr   nz,missing_drop

  ld   a,(normal_enemy)
  ret

missing_drop:
  ld   a,grassId
  ret

collect_item:
  ; process item in a
  ; preserves de and hl
  push hl
  push de

  cp   a,keyId
  jr   nz,not_key

  ld   (has_key),a
  jr   item_exit

not_key:
  cp   a,swordId
  jr   nz,not_sword

  ld   a,1
  ld   (has_sword),a
  jr   item_exit

not_sword:
  cp   a,shieldId
  jr   nz,not_shield

  ld   a,1
  ld   (has_shield),a
  jr   item_exit

not_shield:
  cp   a,hammerId
  jr   nz,not_hammer

  ld   a,1
  ld   (has_hammer),a
  jr   item_exit

not_hammer:
  cp   a,fullHeartId
  jr   nz,not_health

  ld   hl,hearts
  ld   a,(hl)
  cp   a,63
  jr   nc,hearts_cap

  inc  (hl)
  ld   hl,player_hp
  inc  (hl)
  inc  (hl)
hearts_cap:
  jr   item_exit

not_health:
  cp   a,confettiId
  jr   nz,not_confetti_cannon

  ld   a,(math_traps_enabled)
  or   a,a
  jr   nz,traps_enabled

add_confetti_cannon:
  ld   hl,confetti_cannons
  inc  (hl)
  jr   item_exit

traps_enabled:
  cp   a,2 ; selected random
  jr   nz,math_trap_selected

  call random
  bit  0,a
  jr   z,add_confetti_cannon

math_trap_selected:
  call setup_math
  jr   item_exit

not_confetti_cannon:
  cp   a,mathTrapId
  jr   z,math_trap_selected

item_exit:
  call draw_items
  pop  de
  pop  hl
  ret

setup_math:
  ; draw screen for math problem
  ; destroys all registers

  call _boot_ClearVRAM
  ld   hl,math_operation
  ld   (hl),symbolAddId

  ld   c,mathTextLen
  ld   hl,mathTextStartLoc
  ld   de,math_text
text_loop:
  ld   a,(de)
  ld   b,a

  ; I really could probably make better use of other registers, but
  push hl
  push bc
  push de
  call draw_sprite_plain
  pop  de
  pop  bc
  pop  hl

  inc  de
  inc  h
  dec  c
  jr   nz,text_loop

  ld   hl,mathEqualsLoc
  ld   b,symbolEqualsId
  call draw_sprite_plain

  ld   hl,mathOperationLoc
  ld   b,symbolAddId

  ; generate random problem
  call random ; first bits of 00 for addition, 10 for subtraction, 01 for multiplication, 11 for division
  bit  0,a
  push af
  jr   nz,op_sub_div

  bit  1,a
  jr   z,draw_op

  ld   b,symbolMultiplyId
  jr   draw_op

op_sub_div:
  ld   b,symbolSubtractId
  bit  1,a
  jr   z,draw_op

  ld   b,symbolDivideId

draw_op:
  push af
  call draw_sprite_plain

  pop  af ; returns bit 1 test for additive
  jr   nz,create_mul_result

  ; results go in a, value 1 in d and value 2 in e
create_add_result:
  ; gen value in d from 1 to 99, then from 1 to 99 (excluding d)
  ld   b,99
  call randint
  inc  a
  ld   d,a

  ld   b,98
  call randint
  inc  a
  ld   b,a
  cp   a,d
  jr   c,second_below

  inc  a
  inc  b
  jr   get_other_add_val

second_below:
  ; first val is result, swap it and d
  ld   a,d
  ld   d,b

get_other_add_val:
  ld   b,a
  sub  a,d
  ld   e,a
  ld   a,b
  jr   handle_op

create_mul_result:
  ; gen value in d from 2 to 9, then in range [2, 99//d]
  ld   b,8
  call randint
  add  a,2
  ld   d,a

  ld   a,99
  ld   b,d
  call divmod
  dec  c
  ld   b,c
  call randint
  add  a,2
  ld   h,a
  ld   e,a
  ld   l,d
  mlt  hl

  ; randomly swap value order
  call random
  bit  0,a
  jr   z,skip_swap

  ld   c,d
  ld   d,e
  ld   e,c

skip_swap:
  ld   a,l

handle_op:
  ld   b,a
  pop  af ; returns bit 0 test for inverse
  ld   a,b
  jr   z,store_answer

handle_inverse:
  ; swap result and first value for an inverse op
  ld   a,d
  ld   d,b

store_answer:
  ld   b,10
  call divmod
  ld   hl,math_answer + 1
  add  a,digit0Id
  ld   (hl),a
  dec  hl
  ld   a,c
  add  a,digit0Id
  ld   (hl),a

  ; draw first value (second digit first)
  ld   hl,mathVal1Loc + $100
  ld   a,d
  call divmod
  add  a,digit0Id
  push de
  push bc
  ld   b,a
  call draw_sprite_plain
  pop  bc
  ; first value's first digit
  ld   hl,mathVal1Loc
  ld   a,c
  add  a,digit0Id
  cp   a,digit0Id
  ld   b,a
  call nz,draw_sprite_plain
  pop  de

  ; draw second value
  ld   hl,mathVal2Loc + $100
  ld   a,e
  ld   b,10
  call divmod
  add  a,digit0Id
  push bc
  ld   b,a
  call draw_sprite_plain
  pop  bc
  ; second value's first digit
  ld   hl,mathVal2Loc
  ld   a,c
  add  a,digit0Id
  cp   a,digit0Id
  ld   b,a
  call nz,draw_sprite_plain

  ret

take_damage:
  ; remove attack worth of damage from player
  ; destroys all regisers
  ld   hl,player_hp
  dec  (hl)
  ld   a,(has_shield)
  or   a,a
  jr   nz,damage_shielded
  dec  (hl)

damage_shielded:
  call draw_items
  ret

try_interact:
  ; try to interact with the tile in position hl
  ; all registers destroyed
  call check_inbounds ; ensure interacted tile is in bounds, otherwise phantom objects may be interacted with
  ret  nc

  ex   de,hl
  call get_tile
  ld   a,(hl)

  cp   a,chestId
  jr   nz,not_drop

drop:
  call get_drop
  ld   (hl),a
  call draw_tile
  ret

not_drop:
  cp   a,enemy2Id
  jr   nz,not_full_enemy

  ld   a,(has_sword)
  or   a,a
  jr   z,no_hit_enemy

  ld   (hl),enemy1Id
  call draw_tile
no_hit_enemy:
  call take_damage
  ret

not_full_enemy:
  ; check for sword if enemy is at 1 hp and either drop or take hit
  cp   a,enemy1Id
  jr   nz,not_enemy

  ld   a,(has_sword)
  or   a,a
  jr   nz,drop
  jr   no_hit_enemy

not_enemy:
  ; boss can't get to 1hp without sword, so no need to check it
  cp   a,boss1Id
  jr   nz,not_boss_kill

  ; victory
  ld   (hl),grassId
  call draw_tile
#if SPASM
#else
  ld   hl,sendGoalVal
  push hl
  call _try_write_pair
  pop  hl
#endif
  ret

not_boss_kill:
  jr   c,not_boss
  cp   a,boss2EasyId + 1 ; assumes easy is just past last boss id
  jr   nc,not_boss

  ld   c,a
  ld   a,(has_sword)
  or   a,a
  jr   z,no_hit_boss

  ld   a,c
  cp   a,boss2EasyId
  jr   nz,finish_hit
  ld   a,boss1Id + 1

finish_hit:
  dec  a
  ld   (hl),a
  call draw_tile
no_hit_boss:
  call take_damage
  ret

not_boss:
  cp   a,crackedId
  jr   nz,not_cracked

  ld   a,(has_hammer)
  or   a,a
  ret  z
  ld   (hl),grassId
  call draw_tile
  ld   a,0
  ld   (has_hammer),a
  call draw_items
  ret

not_cracked:
  cp   a,treeId
  jr   nz,not_tree

  ld   a,(has_sword)
  or   a,a
  ret  z
  ld   (hl),grassId
  call draw_tile
  ret

not_tree:
  cp   a,lockId
  jr   nz,not_lock

  ld   a,(has_key)
  or   a,a
  ret  z
  ld   (hl),grassId
  call draw_tile
  ld   a,0
  ld   (has_key),a
  call draw_items
  ret

not_lock:
  cp   a,unpressedId
  jr   nz,not_button

  ld   (hl),pressedId
  call draw_tile
  ld   hl,doorLoc
  ld   (hl),grassId
  ld   b,grassId
  ld   hl,doorPos
  call draw_sprite
  ret

not_button:
  cp   a,apItemId
  jr   c,exit_interact
  cp   a,confettiId + 1
  jr   nc,exit_interact

  ld   (hl),grassId
#if SPASM
  call collect_item
#else
  ld   b,a
  ld   a,(randomized)
  cp   a,2
  ld   a,b
  jr   nz,local_item

  push hl
  push de
  call get_location_id
  ld   l,b

  ld   h,readLocByteStart
  push hl
  call z,_try_write_pair
  pop  hl

  pop  de
  pop  hl

  or   a,a
  jr   nz,end_send_loc
  ld   (hl),symbolWrongId ; best error handling
  jr   end_send_loc

local_item:
  call collect_item
end_send_loc:
#endif
  ld   a,(math_operation) ; don't draw grass over tile if entering math trap
  or   a,a
  call z,draw_tile

exit_interact:
  ret

get_location_id:
  ; put location id in b for spot in de
  ; preserves de
  ld   b,1
  ld   hl,loc_id_to_pos
loc_find_loop:
  ld   a,(hl)
  cp   a,d
  inc  hl
  jr   nz,next_item
  ld   a,(hl)
  cp   a,e
  ret  z
next_item:
  inc  hl
  inc  b
  jr   loc_find_loop

draw_sprite:
  ; b is sprite id, h is tile x pos, l is tile y pos
  ; all registers destroyed

  ; change appearance of grass in boss arena
  ld   a,b
  or   a,a
  jr   nz,draw_sprite_plain ; still draw normally if non-grass tile in boss
  ld   a,h
  cp   a,8
  jr   c,draw_sprite_plain
  ld   a,l
  cp   a,4
  jr   nc,draw_sprite_plain
  ld   b,bossId ; change to boss tile

draw_sprite_plain:
  ; alt entry point skipping boss tile handling

  ; set screen position
  ld   d,16
  ld   e,h
  mlt  de
  ld   h,160
  mlt  hl
  ; mult by 2 to get 320 width, then by 16 more for tile size
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,hl

  add  hl,de

  ld   de,areaStart
  add  hl,de
  ex   de,hl

draw_sprite_at:
  ; alt entry point skipping position calculation, should be put in de instead
  ld   hl,tilemap
  ld   c,0
  add  hl,bc
  ld   b,16
draw_loop:
  ld   c,16
pix_loop:
  ld   a,(hl)
  or   a,a
  jr   z,skip_pix
  ex   de,hl
  ld   (hl),a
  ex   de,hl
skip_pix:
  inc  de
  inc  hl
  dec  c
  jr   nz,pix_loop

  ex   de,hl
  push bc
  ld   bc,lcdWidth - 16
  add  hl,bc
  ex   de,hl
  pop  bc
  dec  b
  jr   nz,draw_loop
  ret

draw_player:
  ; draw player sprite at position in hl and direction in c
  ; preserves hl and bc
  push hl
  push bc

  ld   a,c
  or   a,a
  jr   nz,player_no_down

  ld   b,0
  jr player_draw_exit

player_no_down:
  dec  a
  jr   nz,player_no_left

  ld   b,1
  jr   player_draw_exit

player_no_left:
  dec  a
  jr   nz,player_no_right

  ld   b,2
  jr   player_draw_exit

player_no_right:
  ld   b,3

player_draw_exit:
  ld   a,(player_sprite)
  add  a,b
  ld   b,a
  call draw_sprite
  pop  bc
  pop  hl
  ret

get_tile:
  ; set hl to tile pointer from position in de
  ; preserves de
  ld   hl,$0b00 ; load in 11
  ld   l,e
  mlt  hl
  ; the order this is done in somehow can break things?
  ld   bc,tiles
  add  hl,bc
  ld   bc,0
  ld   c,d
  add  hl,bc
  ret

draw_confetti_pop:
  ; draws current confetti sprite if present and increments timer
  ld   a,(confetti_count)
  or   a,a
  ret  z

  ; set positon
  ld   a,(confetti_loc)
  ld   b,18
  call divmod
  ; mult lcdWidth (320) and c
  ld   h,160
  ld   l,c
  mlt  hl
  add  hl,hl
  ; mult by another 16
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,hl

  ld   d,16
  ld   e,a
  mlt  de
  add  hl,de
  ld   de,confettiStartLoc
  add  hl,de
  ex   de,hl

  ld   a,(confetti_timer)
  cp   a,confettiTimerEnd
  jr   z,next_confetti
  ret  nc

  srl  a
  srl  a

  add  a,confettiPop1Id
  ld   b,a
  call draw_sprite_at
  ld   hl,confetti_timer
  inc  (hl)
  ret

next_confetti:
  ld   b,blankId
  call draw_sprite_at
  ld   hl,confetti_timer
  ld   (hl),0
  ld   hl,confetti_count
  dec  (hl)
set_confetti_loc:
  ; alt entrypoint to just update a new location
  ld   b,confettiLocCount
  call randint
  ld   hl,0
  ld   l,a
  ld   de,confetti_locs
  add  hl,de
  ld   a,(hl)
  ld   (confetti_loc),a

  ret

draw_tile:
  ; single tile from tiles, d is x pos, e is y pos
  ; preserves hl and de
  ld   bc,0 ; helps for some reason, I guess upper byte is set?
  push hl
  push de
  ld   a,(hl)
  or   a,a ; relies on grassId being 0
  ld   b,a
  ex   de,hl
  jr   z,draw_fg
  ; draw background tile first for non-grass
  push bc
  ld   b,grassId
  call draw_sprite
  pop  bc
  ; implicit exchange of de and hl
  pop  hl
  pop  de
  push de
  push hl
draw_fg:
  call draw_sprite
  pop  de
  pop  hl
  ret

draw_tiles:
  ; all registers destoryed
  ld   de,$0000
  ld   hl,tiles
tiles_loop:
  call draw_tile
  inc  hl
  inc  d
  ld   a,d
  cp   a,11
  jr   nz,tiles_loop

  ld   d,0
  inc  e
  ld   a,e
  cp   a,11
  jr   nz,tiles_loop
  ret

draw_items:
  ; draw item display
  ; destroys all registers

  ; clear items area
  ld   de,areaStart + (11 * 16)
  ld   a,11 * 16
draw_line:
  ld   bc,16
  ld   hl,bg_line
  ldir

  ex   de,hl
  ld   bc,lcdWidth - 16
  add  hl,bc
  ex   de,hl
  dec  a
  jr   nz,draw_line

  ld   hl,$0b00 ; top heart position
  ld   a,(player_hp)
  ld   c,a
  ld   a,(hearts)
  cp   4
  jr   c,hearts_loop
  ld   a,3 ; cap displayed hearts at 3

hearts_loop:
  push hl
  push af
  ld   b,fullHeartId
  dec  c
  jr   nz,not_half
  ld   b,halfHeartId
not_half:
  jp   p,heart_type_done
  ld   b,emptyHeartId
heart_type_done:
  push bc
  call draw_sprite
  pop  bc
  dec  c
  pop  af
  pop  hl
  inc  l
  dec  a
  jr   nz,hearts_loop

  ld   hl,$0b0a ; bottom item position
  ld   a,(has_key)
  or   a,a
  jr   z,draw_sword

  push hl
  push af
  ld   b,keyId
  call draw_sprite
  pop  af
  pop  hl
  dec  l

draw_sword:
  ld   a,(has_sword)
  or   a,a
  jr   z,draw_shield

  push hl
  push af
  ld   b,swordId
  call draw_sprite
  pop  af
  pop  hl
  dec  l

draw_shield:
  ld   a,(has_shield)
  or   a,a
  jr   z,draw_hammer

  push hl
  push af
  ld   b,shieldId
  call draw_sprite
  pop  af
  pop  hl
  dec  l

draw_hammer:
  ld   a,(has_hammer)
  or   a,a
  jr   z,draw_confetti

  push hl
  push af
  ld   b,hammerId
  call draw_sprite
  pop  af
  pop  hl
  dec  l

draw_confetti:
  ld   a,l
  sub  a,3 ; don't draw above y of 4
  ld   c,a
  ld   a,(confetti_cannons)
  or   a,a
  jr   z,exit_draw_items ; loop breaks if value is zero
confetti_loop:
  push hl
  push bc
  push af
  ld   b,confettiId
  call draw_sprite
  pop  af
  pop  bc
  pop  hl
  dec  l
  dec  a
  jr   z,exit_draw_items
  dec  c
  jr   nz,confetti_loop

exit_draw_items:
  ret

randData: .db $5a, $a5, $5a
random:
  ; from https://wikiti.brandonw.net/index.php/Z80_Routines:Math:Random#Ion_Random
  ; output a=answer 0<=a<=255
  ; all registers are preserved except: af
  push    hl
  push    de
  ld      hl,(randData)
  ld      a,r
  ld      d,a
  ld      e,(hl)
  add     hl,de
  add     a,l
  xor     h
  ld      (randData),hl
  pop     de
  pop     hl
  ret

randint:
  ; turns random byte into value in a in range [0, b)
  ; preserves all registers except af and c
  call random

divmod:
  ld   c,-1
divmod_loop:
  ; puts a % b into a and a // b into c
  sub  a,b
  inc  c
  jr   nc,divmod_loop

  add  a,b
  ret

#if SPASM
#else
get_from_serial:
  ; writes byte from serial input to a, checking current value of b to match indicator byte first
  ; preserves bc
  push bc
  call _try_read_pair
  pop  bc

  ld   a,h
  cp   a,b
  jr   z,got_input

  call _GetCSC
  cp   a,skClear
  jr   nz,get_from_serial
  ; user exit, pop sp then leave
  pop  hl
  jp   exit

got_input:
  ld   a,l
  ret
#endif

randomized: .db 0
keep_hammer: .db 0
extra_chest: .db 0
math_traps_enabled: .db 0
player_sprite: .db humanDownId

boss_full: .db boss2EasyId
enemy_full: .db enemy1Id

tiles:
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, unpressedId, grassId, brickId, grassId, chestId, grassId, brickId, grassId, boss1Id, grassId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, chestId, grassId, brickId, grassId, grassId, grassId, brickId, brickId, doorId, brickId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db brickId, lockId, brickId, brickId, grassId, grassId, grassId, grassId, grassId, enemy1Id, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, brickId, brickId, brickId, brickId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId
  .db grassId, chestId, grassId, grassId, grassId, grassId, treeId, grassId, chestId, chestId, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId

areaStart equ vRam + (32 * lcdWidth) + 64

player_hp: .db 2

; inventory
has_key: .db 0
has_sword: .db 0
has_shield: .db 0
has_hammer: .db 0
hearts: .db 1
confetti_cannons: .db 0

; default items
item_placements:

bottom_left_chest: .db swordId
bottom_right_room_left_chest: .db shieldId
bottom_right_room_right_chest: .db confettiId
top_left_chest: .db fullHeartId
normal_enemy: .db keyId
top_middle_chest: .db fullHeartId
bottom_left_extra_chest: .db confettiId

; math trap state
math_operation: .db 0
math_answer: .db digit0Id, digit0Id
math_input: .db blankId, blankId

; confetti cannon state
confetti_loc: .db 0 ; number of tiles over from initial
confetti_count: .db 0
confetti_timer: .db 0
confetti_explosiveness: .db 5 ; default when not connected

#if SPASM
#else
 .section .rodata
#endif

randomization_options:
#if SPASM
  .db 2 ; option count
#else
  .db 3
#endif
  .db "Game Type", 0 ; title
  .db "Default Items", 0
  .db "Local Randomizer", 0
#if SPASM
#else
  .db "Archipelago Connection", 0
#endif

hard_mode_options:
  .db 2
  .db "Hard Mode", 0
  .db "Disabled", 0
  .db "Enabled", 0

hammer_options:
  .db 2
  .db "Hammer Item", 0
  .db "Disabled", 0
  .db "Enabled", 0

extra_chest_options:
  .db 2
  .db "Extra Chest", 0
  .db "Disabled", 0
  .db "Enabled", 0

math_trap_options:
  .db 3
  .db "Math Traps", 0
  .db "Disabled", 0
  .db "Enabled", 0
  .db "Random", 0

player_options:
  .db 4
  .db "Player Sprite", 0
  .db "Human", 0
  .db "Duck", 0
  .db "Horse", 0
  .db "Cat", 0

math_text: .db letterMId, letterAId, letterTId, letterHId, blankId, letterTId, letterIId, letterMId, letterEId
mathTextLen equ 9

mathTextStartLoc equ $0103
mathOperationLoc equ $0505
mathEqualsLoc equ $0306
mathVal1Loc equ $0205
mathVal2Loc equ $0705
mathInputLoc equ $0506
mathErrorLoc equ $0806

; tile counts to offset from initial position (wrapping every 18)
confetti_locs:
  .db 0, 5, 12, 16
  .db 18 * 2 + 1, 18 * 2 + 15
  .db 18 * 4, 18 * 4 + 16
  .db 18 * 6 + 1, 18 * 6 + 15
  .db 18 * 8, 18 * 8 + 16
  .db 18 * 10 + 1, 18 * 10 + 15
  .db 18 * 12, 18 * 12 + 5, 18 * 12 + 12, 18 * 12 + 16

confettiLocCount equ 18
confettiStartLoc equ vRam + (lcdWidth * 16) + 16 ; one tile down and one over
confettiTimerEnd equ 6 * 4

startLoc equ $0409

doorLoc equ tiles + 42
doorPos equ $0903

bossLoc equ tiles + 20
crackedLoc equ tiles + 38

topLeftChestOffset equ 34
topLeftChestLoc equ tiles + topLeftChestOffset
topMiddleChestOffset equ 16
topMiddleChestLoc equ tiles + topMiddleChestOffset
bottomLeftChestOffset equ 100
bottomLeftChestLoc equ tiles + bottomLeftChestOffset
bottomLeftExtraChestOffset equ 78
bottomLeftExtraChestLoc equ tiles + bottomLeftExtraChestOffset
bottomRightRoomLeftChestOffset equ 107
bottomRightRoomLeftChestLoc equ tiles + bottomRightRoomLeftChestOffset
bottomRightRoomRightChestOffset equ 108
bottomRightRoomRightChestLoc equ tiles + bottomRightRoomRightChestOffset
normalEnemyOffset equ 64
normalEnemyLoc equ tiles + normalEnemyOffset

index_to_loc_offset:
  ; mapping from internal index for location to tile offset
  .db bottomLeftChestOffset
  .db bottomRightRoomLeftChestOffset
  .db bottomRightRoomRightChestOffset
  .db topLeftChestOffset
  .db normalEnemyOffset
  .db topMiddleChestOffset
  .db bottomLeftExtraChestOffset

loc_id_to_pos:
  ; contains y,x tile position of each location id, starting at 1
  .db 1, 3
  .db 5, 1
  .db 1, 9
  .db 1, 7
  .db 8, 9
  .db 9, 9
  .db $ff, $ff
  .db $ff, $ff
  .db $ff, $ff
  .db 9, 5

#if SPASM
#include "includes/apq_graphics.inc"
#include "includes/apq_placements.inc"
#else
#include "../includes/apq_graphics.inc"
#include "../includes/apq_placements.inc"

readHardModeByte equ $b0
readHammerByte equ $b1
readExtraChestByte equ $b2
readConfettiExplosivenessByte equ $b3
readSpriteByte equ $b4
readLocByteStart equ $c0
readItemByte equ $d0
heartbeatByte equ $f0
locCompleteVal equ $fe
sendGoalVal equ $42e0

  .extern _wait_for_handshake
  .extern _try_read_pair
  .extern _try_write_pair
  .extern _has_srl_device
#endif
