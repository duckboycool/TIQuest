#include "includes/ti84pce.inc"

 .assume ADL=1
 .org userMem-2
 .db tExtTok,tAsm84CeCmp

  ; Disable normal operation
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
  call draw_tiles
  ld   hl,$0409 ; player starting pos
  push hl
  ld   b,humanDownId
  call draw_sprite
  pop  hl
  ld   c,0 ; facing down to start

input_loop:
  push hl
  call _GetCSC
  pop  hl
  cp   a,skClear
  jr   z,exit

  cp   a,skMode
  jr   nz,no_interact

  push hl
  ld   a,c
  or   a,a
  jr   nz,not_down

  inc  l
  call try_interact

not_down:
  dec  a
  jr   nz,not_left

  dec  h
  call try_interact

not_left:
  dec a
  jr   nz,not_right

  inc  h
  call try_interact

not_right
  ; assume direction is up otherwise
  dec  l
  call try_interact

end_interact:
  pop  hl
  jr   input_loop

no_interact:
  call try_movement
  jr   input_loop

exit:
  ; reset screen and return to OS
  call _ClrScrn
  ld   a,lcdBpp16
  ld   (mpLcdCtrl),a
  call _DrawStatusBar
  ei
  ret

; routines
check_empty:
  ; indicates whether a movement is successful by the state of the carry flag (failed on carry clear)
  ; expects current position to have just been incremented or decremented before call
  ; destroys the a register, preserves hl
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
  push hl
  ld   b,humanDownId
  call draw_sprite
  pop  hl
  ld   c,0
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
  push hl
  ld   b,humanLeftId
  call draw_sprite
  pop  hl
  ld   c,1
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
  push hl
  ld   b,humanRightId
  call draw_sprite
  pop  hl
  ld   c,2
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
  push hl
  ld   b,humanUpId
  call draw_sprite
  pop  hl
  ld   c,3

no_up:
  ret

try_interact:
  ; try to interact with the tile in position de
  ; moves hl to de, other registers destroyed
  call check_inbounds ; ensure interacted tile is in bounds, otherwise phantom objects may be interacted with
  ex   de,hl
  ret  nc

  call get_tile
  ld   a,(hl)

  ; TODO: get actual item contents
  cp   a,chestId
  jr   nz,not_chest

  ld   (hl),keyId
  call draw_tile
  ret

not_chest:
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
  ret

draw_sprite:
  ; b is sprite id, h is tile x pos, l is tile y pos
  ; all registers destroyed

  ; change appearance of grass in boss arena
  ld   a,b
  or   a,a
  jr   nz,outside_boss ; still draw normally if non-grass tile in boss
  ld   a,h
  cp   a,8
  jr   c,outside_boss
  ld   a,l
  cp   a,4
  jr   nc,outside_boss
  ld   b,bossId ; change to boss tile

outside_boss:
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

  ld    de,vRam + (32 * lcdWidth) + 64 ; top-left corner position
  add   hl,de
  ex    de,hl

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

draw_tile:
  ; single tile from tiles, d is x pos, e is y pos
  ; preserves hl and de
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

tiles:
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, unpressedId, grassId, brickId, grassId, chestId, grassId, brickId, grassId, boss2EasyId, grassId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, chestId, grassId, brickId, grassId, grassId, grassId, brickId, brickId, doorId, brickId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db brickId, lockId, brickId, brickId, grassId, grassId, grassId, grassId, grassId, enemy1Id, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, brickId, brickId, brickId, brickId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId
  .db grassId, chestId, grassId, grassId, grassId, grassId, treeId, grassId, chestId, chestId, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId

doorLoc equ tiles + 42
doorPos equ $0903

#include "includes/apq_graphics.inc"
