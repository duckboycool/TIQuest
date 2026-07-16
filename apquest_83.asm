#include "includes/ti83plus.inc"

 .org userMem-2
 .db t2ByteTok,tasmCmp

  ; disable normal operation
  bcall(_RunIndicOff)
  bcall(_ClrLCDFull)
  di
  ld   de,768
  ld   hl,plotSScreen
buf_clear:
  ld   (hl),0
  inc  hl
  dec  e
  jr   nz,buf_clear
  dec  d
  jr   nz,buf_clear

reset:
  ; restore enemy and boss if alive
  ld   a,(normalEnemyLoc)
  cp   a,enemy1Id
  jr   nz,restore_boss
  ld   hl,normalEnemyLoc
  ld   (hl),enemy2Id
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
  ld   hl,$0407 ; player starting pos
  push hl
  ld   b,humanDownId
  call draw_sprite
  call draw_items
  pop  hl
  ld   c,0 ; facing down to start

input_loop:
  push hl
  push bc
  bcall(_GetCSC)
  cp   a,skClear
  jr   z,exit

  push af
  bcall(_GrBufCpy)
  pop  af
  pop  bc
  pop  hl

  cp   a,skEnter
  jr   z,reset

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

not_right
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
  jr   input_loop

no_interact:
  call try_movement
  jr   input_loop

exit:
  pop  bc
  pop  hl
  ei
  ret

; routines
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
  cp   8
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
  inc  (hl)
  ld   hl,player_hp
  inc  (hl)
  inc  (hl)
  jr   item_exit

not_health:
  cp   a,confettiId
  jr   nz,item_exit

  ld   hl,confetti_cannons
  inc  (hl)

item_exit:
  push de
  call draw_items
  pop  de
  pop  hl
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
  jr   z,drop
  cp   a,enemy1Id
  jr   nz,not_drop

drop:
  call get_drop
  ld   (hl),a
  call draw_tile
  ret

not_drop:
  cp   a,enemy2Id
  jr   nz,not_enemy

  ld   a,(has_sword)
  or   a,a
  jr   z,no_hit_enemy

  ld   (hl),enemy1Id
  call draw_tile
no_hit_enemy:
  call take_damage
  ret

not_enemy:
  ; boss (and enemy) can't get to 1hp without sword, so no need to check it
  cp   a,boss1Id
  jr   nz,not_boss_kill

  ; victory
  ld   (hl),grassId
  call draw_tile
  ret

not_boss_kill:
  jr   c,not_regular_boss
  cp   a,boss2EasyId ; assumes easy is just past last boss id
  jr   nc,not_regular_boss

  ld   c,a
  ld   a,(has_sword)
  or   a,a
  jr   z,no_hit_boss

  dec  c
  ld   (hl),c
  call draw_tile
no_hit_boss:
  call take_damage
  ret

not_regular_boss:
  jr   nz,not_boss

  ld   (hl),boss1Id
  call draw_tile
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
  cp   a,fullHeartId + 1
  jr   nc,exit_interact

  ld   (hl),grassId
  call collect_item
  call draw_tile

exit_interact:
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
  cp   a,3
  jr   nc,outside_boss
  ld   b,bossId ; change to boss tile

outside_boss:
  ; set screen position
  ; calc 96 * y
  ex   de,hl
  ld   a,d
  ld   d,0
  ld   h,0
  ld   l,e
  add  hl,hl
  add  hl,de ; 3 times
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,hl ; 96 times

  ld   d,0
  ld   e,a
  add  hl,de

  ld   de,areaStart
  add  hl,de
  ex   de,hl

  ld   h,0
  ld   l,b
  ; each tile is 8 bytes, mult id by 8
  add  hl,hl
  add  hl,hl
  add  hl,hl
  ld   bc,tilemap
  add  hl,bc
  ld   a,8
draw_loop:
  ldi
  ex   de,hl
  ld   bc,11
  add  hl,bc
  ex   de,hl
  dec  a
  jr   nz,draw_loop
  ret

get_tile:
  ; set hl to tile pointer from position in de
  ; preserves de
  ld   h,0
  ld   l,e
  ld   b,0
  ld   c,e
  ; calc 11 * e
  add  hl,hl
  add  hl,hl
  add  hl,hl
  add  hl,bc
  add  hl,bc
  add  hl,bc
  ld   bc,tiles
  add  hl,bc
  ld   b,0
  ld   c,d
  add  hl,bc
  ret

draw_tile:
  ; single tile from tiles, d is x pos, e is y pos
  ; preserves hl and de
  ; no transparency handling makes this kind of redundant in this version
  push hl
  push de
  ld   b,(hl)
  ex   de,hl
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
  cp   a,8 ; lower height
  jr   nz,tiles_loop
  ret

draw_items:
  ; draw item display
  ; destroys all registers

  ; clear items area
  ld   hl,areaStart + 11
  ld   a,8 * 8
draw_line:
  ld   (hl),0

  ld   bc,12
  add  hl,bc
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

  ld   hl,$0b07 ; bottom item position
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
  sub  a,2 ; don't draw above y of 3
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

boss_full: .db boss5Id

tiles:
  .db grassId, unpressedId, grassId, brickId, grassId, chestId, grassId, brickId, grassId, boss5Id, grassId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db grassId, chestId, grassId, brickId, brickId, crackedId, brickId, brickId, brickId, doorId, brickId
  .db grassId, grassId, grassId, brickId, grassId, grassId, grassId, brickId, grassId, grassId, grassId
  .db brickId, lockId, brickId, brickId, grassId, grassId, grassId, grassId, grassId, enemy2Id, grassId
  .db grassId, grassId, grassId, grassId, grassId, grassId, brickId, brickId, brickId, brickId, brickId
  .db grassId, chestId, grassId, grassId, grassId, grassId, treeId, grassId, chestId, chestId, grassId
  .db grassId, chestId, grassId, grassId, grassId, grassId, brickId, grassId, grassId, grassId, grassId

areaStart equ plotSScreen

player_hp: .db 2

; inventory
has_key: .db 0
has_sword: .db 0
has_shield: .db 0
has_hammer: .db 0
hearts: .db 1
confetti_cannons: .db 0

; default items
top_left_chest: .db fullHeartId
top_middle_chest: .db fullHeartId
bottom_left_chest: .db swordId
bottom_left_extra_chest: .db confettiId
bottom_right_room_left_chest: .db shieldId
bottom_right_room_right_chest: .db hammerId
normal_enemy: .db keyId

doorLoc equ tiles + 31
doorPos equ $0902

bossLoc equ tiles + 9

topLeftChestLoc equ tiles + 23
topMiddleChestLoc equ tiles + 5
bottomLeftChestLoc equ tiles + 78
bottomLeftExtraChestLoc equ tiles + 67
bottomRightRoomLeftChestLoc equ tiles + 74
bottomRightRoomRightChestLoc equ tiles + 75
normalEnemyLoc equ tiles + 53

#include "includes/apq_graphics_83.inc"
