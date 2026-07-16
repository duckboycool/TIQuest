tilemap:

grassId equ 0
grass_tile:
  .db %00000000
  .db %00100000
  .db %01000100
  .db %01000100
  .db %00010000
  .db %00010000
  .db %00100000
  .db %00000000

brickId equ 1
brick_tile:
  .db %10110110
  .db %00000000
  .db %01101101
  .db %00000000
  .db %11011011
  .db %00000000
  .db %10110110
  .db %00000000

crackedId equ 2
cracked_tile:
  .db %11110111
  .db %00100010
  .db %01101101
  .db %00101001
  .db %11011111
  .db %01000010
  .db %11110111
  .db %10100010

chestId equ 3
chest_tile:
  .db %00111100
  .db %01000010
  .db %10000001
  .db %11111111
  .db %10000001
  .db %10011001
  .db %10000001
  .db %11111111

treeId equ 4
tree_tile:
  .db %00111100
  .db %01000010
  .db %10000001
  .db %10000001
  .db %10000001
  .db %11000011
  .db %01111110
  .db %00111100

lockId equ 5
lock_tile:
  .db %00111100
  .db %01000010
  .db %10000001
  .db %10001001
  .db %10101001
  .db %10001001
  .db %10000001
  .db %11111111

unpressedId equ 6
unpressed_tile:
  .db %00111100
  .db %01000010
  .db %11000011
  .db %10111101
  .db %11111111
  .db %10000001
  .db %10000001
  .db %11111111

pressedId equ 7
pressed_tile:
  .db %00000000
  .db %00111100
  .db %11000011
  .db %10111101
  .db %11111111
  .db %10000001
  .db %10000001
  .db %11111111

doorId equ 8
door_tile:
  .db %00111100
  .db %01000010
  .db %10000001
  .db %10011001
  .db %10100101
  .db %10011001
  .db %10000001
  .db %11111111

; don't think it's worth special handling for just this
bossId equ 9
boss_tile:
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

enemy1Id equ 10
enemy1_tile:
  .db %00111001
  .db %01101100
  .db %01000100
  .db %10111010
  .db %10000010
  .db %01111100
  .db %00101000
  .db %01101100

enemy2Id equ 11
enemy2_tile:
  .db %00111001
  .db %01101101
  .db %01000100
  .db %10111010
  .db %10000010
  .db %01111100
  .db %00101000
  .db %01101100

boss1Id equ 12
boss1_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01100010
  .db %01010110
  .db %01101110
  .db %00111100

boss2Id equ 13
boss2_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01100010
  .db %01010010
  .db %01100110
  .db %00111100

boss3Id equ 14
boss3_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01000010
  .db %01000010
  .db %01100110
  .db %00111100

boss4Id equ 15
boss4_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01100110
  .db %01000010
  .db %01100110
  .db %00111100

boss5Id equ 16
boss5_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01100110
  .db %01011010
  .db %01100110
  .db %00111100

boss2EasyId equ 17
boss2_easy_tile:
  .db %01011010
  .db %00100100
  .db %11100111
  .db %10011001
  .db %01000010
  .db %01000010
  .db %01100110
  .db %00111100

humanDownId equ 18
human_down_tile:
  .db %00011000
  .db %00100100
  .db %00011000
  .db %01100110
  .db %10100101
  .db %00111100
  .db %00100100
  .db %01100110

humanLeftId equ 19
human_left_tile:
  .db %00011000
  .db %00110100
  .db %00011000
  .db %01100110
  .db %10100110
  .db %00111100
  .db %00100100
  .db %01101100

humanRightId equ 20
human_right_tile:
  .db %00011000
  .db %00101100
  .db %00011000
  .db %01100110
  .db %01100101
  .db %00111100
  .db %00100100
  .db %00110110

humanUpId equ 21
human_up_tile:
  .db %00011000
  .db %00111100
  .db %00011000
  .db %01100110
  .db %10100101
  .db %00111100
  .db %00100100
  .db %00100100

; other player sprites don't deserve being done probably
duckDownId equ 22
duck_down_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

duckLeftId equ 23
duck_left_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

duckRightId equ 24
duck_right_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

duckUpId equ 25
duck_up_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

horseDownId equ 26
horse_down_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

horseLeftId equ 27
horse_left_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

horseRightId equ 28
horse_right_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

horseUpId equ 29
horse_up_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

catDownId equ 30
cat_down_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

catLeftId equ 31
cat_left_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

catRightId equ 32
cat_right_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

catUpId equ 33
cat_up_tile:
  .db %10000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

apItemId equ 34
ap_item_tile:
  .db %00011000
  .db %01011111
  .db %10100101
  .db %01000111
  .db %11100010
  .db %10100101
  .db %11111010
  .db %00011000

confettiId equ 35
confetti_tile:
  .db %00000010
  .db %01110101
  .db %10111110
  .db %10111100
  .db %10000011
  .db %01111110
  .db %11001110
  .db %11000100

hammerId equ 36
hammer_tile:
  .db %11111111
  .db %10000001
  .db %10000001
  .db %11111111
  .db %00111100
  .db %00011000
  .db %00011000
  .db %00011000

keyId equ 37
key_tile:
  .db %00111100
  .db %01111110
  .db %01100110
  .db %01111110
  .db %00011000
  .db %00011100
  .db %00011000
  .db %00011110

shieldId equ 38
shield_tile:
  .db %00000000
  .db %11000011
  .db %10111101
  .db %10000001
  .db %10000001
  .db %10000001
  .db %01000010
  .db %00111100

swordId equ 39
sword_tile:
  .db %00000000
  .db %00011000
  .db %00011000
  .db %00011000
  .db %00011000
  .db %00111100
  .db %00011000
  .db %00011000

fullHeartId equ 40
full_heart_tile:
  .db %01100110
  .db %11111111
  .db %11111111
  .db %11111111
  .db %01111110
  .db %01111110
  .db %00111100
  .db %00011000

halfHeartId equ 41
half_heart_tile:
  .db %01100110
  .db %11111001
  .db %11110001
  .db %11111001
  .db %01110010
  .db %01111010
  .db %00110100
  .db %00011000

emptyHeartId equ 42
empty_heart_tile:
  .db %01100110
  .db %10011001
  .db %10000001
  .db %10000001
  .db %01000010
  .db %01000010
  .db %00100100
  .db %00011000
