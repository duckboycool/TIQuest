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

  call draw_tiles

exit_loop:
  call _GetCSC
  cp   a,skClear
  jr   nz,exit_loop

  ; reset screen and return to OS
  call _ClrScrn
  ld   a,lcdBpp16
  ld   (mpLcdCtrl),a
  call _DrawStatusBar
  ei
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
  jp   m,outside_boss
  ld   a,l
  cp   a,4
  jp   p,outside_boss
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
  add  hl,de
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
  .db grassId, chestId, grassId, grassId, humanDownId, grassId, treeId, grassId, chestId, chestId, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId

#include "includes/apq_graphics.inc"
