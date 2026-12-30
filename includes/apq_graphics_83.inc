tilemap:

grassId equ 0
grass_tile:
  .db %00000000
  .db %00010000
  .db %00100100
  .db %00000100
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

duckDownId equ 22
duck_down_tile:
  .db %00011000
  .db %00100100
  .db %01100110
  .db %00100100
  .db %00011000
  .db %00100100
  .db %00111100
  .db %00011000

duckLeftId equ 23
duck_left_tile:
  .db %00110000
  .db %01001000
  .db %11001000
  .db %00110001
  .db %01001011
  .db %01000101
  .db %00100010
  .db %00011100

duckRightId equ 24
duck_right_tile:
  .db %00001100
  .db %00010010
  .db %00010011
  .db %10001100
  .db %11010010
  .db %10100010
  .db %01000100
  .db %00111000

duckUpId equ 25
duck_up_tile:
  .db %00011000
  .db %00100100
  .db %00100100
  .db %00011000
  .db %00100100
  .db %01100110
  .db %00100100
  .db %00011000

horseDownId equ 26
horse_down_tile:
  .db %00111100
  .db %01000010
  .db %01000010
  .db %01011010
  .db %01100110
  .db %00100100
  .db %00100100
  .db %00011000

horseLeftId equ 27
horse_left_tile:
  .db %00110000
  .db %01001000
  .db %10001110
  .db %10100001
  .db %01000001
  .db %00111111
  .db %00010011
  .db %00010010

horseRightId equ 28
horse_right_tile:
  .db %00001100
  .db %00010010
  .db %01110001
  .db %10000101
  .db %10000010
  .db %11111100
  .db %11001000
  .db %01001000

horseUpId equ 29
horse_up_tile:
  .db %00100100
  .db %00111100
  .db %00100100
  .db %01000010
  .db %01000010
  .db %01011010
  .db %00101100
  .db %00110100

catDownId equ 30
cat_down_tile:
  .db %00001110
  .db %00111101
  .db %01000010
  .db %01000010
  .db %01011010
  .db %00100100
  .db %00100100
  .db %00011000

catLeftId equ 31
cat_left_tile:
  .db %00100110
  .db %01101001
  .db %10100001
  .db %01111110
  .db %00100010
  .db %00111110
  .db %00100010
  .db %00100010

catRightId equ 32
cat_right_tile:
  .db %01100100
  .db %10010110
  .db %10000101
  .db %01111110
  .db %01000100
  .db %01111100
  .db %01000100
  .db %01000100

catUpId equ 33
cat_up_tile:
  .db %00100100
  .db %00111100
  .db %00100100
  .db %00100100
  .db %01011010
  .db %01000010
  .db %00111101
  .db %00001110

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

keyId equ 35
key_tile:
  .db %00111100
  .db %01111110
  .db %01100110
  .db %01111110
  .db %00011000
  .db %00011100
  .db %00011000
  .db %00011110

swordId equ 36
sword_tile:
  .db %00000000
  .db %00011000
  .db %00011000
  .db %00011000
  .db %00011000
  .db %00111100
  .db %00011000
  .db %00011000

shieldId equ 37
shield_tile:
  .db %00000000
  .db %11000011
  .db %10111101
  .db %10000001
  .db %10000001
  .db %10000001
  .db %01000010
  .db %00111100

hammerId equ 38
hammer_tile:
  .db %11111111
  .db %10000001
  .db %10000001
  .db %11111111
  .db %00111100
  .db %00011000
  .db %00011000
  .db %00011000

fullHeartId equ 39
full_heart_tile:
  .db %01100110
  .db %11111111
  .db %11111111
  .db %11111111
  .db %01111110
  .db %01111110
  .db %00111100
  .db %00011000

confettiId equ 40
confetti_tile:
  .db %00000010
  .db %01110101
  .db %10111110
  .db %10111100
  .db %10000011
  .db %01111110
  .db %11001110
  .db %11000100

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

letterAId equ 43
letter_a_tile:
  .db %00011000
  .db %00100100
  .db %01000010
  .db %01111110
  .db %01000010
  .db %01000010
  .db %01000010
  .db %01000010

letterEId equ 44
letter_e_tile:
  .db %11111110
  .db %10000000
  .db %10000000
  .db %11110000
  .db %10000000
  .db %10000000
  .db %10000000
  .db %11111110

letterHId equ 45
letter_h_tile:
  .db %10000010
  .db %10000010
  .db %10000010
  .db %11111110
  .db %10000010
  .db %10000010
  .db %10000010
  .db %10000010

letterIId equ 46
letter_i_tile:
  .db %01111100
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %01111100

letterMId equ 47
letter_m_tile:
  .db %10000010
  .db %11000110
  .db %10101010
  .db %10010010
  .db %10000010
  .db %10000010
  .db %10000010
  .db %10000010

letterTId equ 48
letter_t_tile:
  .db %11111110
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000
  .db %00010000

digit0Id equ 49
digit0_tile:
  .db %00111100
  .db %01000010
  .db %01000110
  .db %01001010
  .db %01010010
  .db %01100010
  .db %01000010
  .db %00111100

digit1Id equ 50
digit1_tile:
  .db %00001000
  .db %00011000
  .db %00101000
  .db %00001000
  .db %00001000
  .db %00001000
  .db %00001000
  .db %01111110

digit2Id equ 51
digit2_tile:
  .db %00111100
  .db %01000010
  .db %00000100
  .db %00001000
  .db %00010000
  .db %00100000
  .db %01000000
  .db %01111110

digit3Id equ 52
digit3_tile:
  .db %00111100
  .db %01000010
  .db %00000100
  .db %00001000
  .db %00000100
  .db %00000010
  .db %01000010
  .db %00111100

digit4Id equ 53
digit4_tile:
  .db %00010000
  .db %00100000
  .db %00100100
  .db %01000100
  .db %01111110
  .db %00000100
  .db %00000100
  .db %00000100

digit5Id equ 54
digit5_tile:
  .db %01111110
  .db %01000000
  .db %01111000
  .db %00000100
  .db %00000010
  .db %00000010
  .db %01000100
  .db %00111000

digit6Id equ 55
digit6_tile:
  .db %00011100
  .db %00100000
  .db %01000000
  .db %01000000
  .db %01111100
  .db %01000010
  .db %01000010
  .db %00111100

digit7Id equ 56
digit7_tile:
  .db %01111110
  .db %00000010
  .db %00000100
  .db %00000100
  .db %00001000
  .db %00001000
  .db %00010000
  .db %00010000

digit8Id equ 57
digit8_tile:
  .db %00111100
  .db %01000010
  .db %01000010
  .db %00111100
  .db %01000010
  .db %01000010
  .db %01000010
  .db %00111100

digit9Id equ 58
digit9_tile:
  .db %00111100
  .db %01000010
  .db %01000010
  .db %00111110
  .db %00000010
  .db %00000010
  .db %00000100
  .db %00111000

symbolDivideId equ 59
symbol_divide_tile:
  .db %00011000
  .db %00011000
  .db %00000000
  .db %11111111
  .db %11111111
  .db %00000000
  .db %00011000
  .db %00011000

symbolEqualsId equ 60
symbol_equals_tile:
  .db %00000000
  .db %00000000
  .db %11111111
  .db %11111111
  .db %00000000
  .db %11111111
  .db %11111111
  .db %00000000

symbolSubtractId equ 61
symbol_subtract_tile:
  .db %00000000
  .db %00000000
  .db %00000000
  .db %11111111
  .db %11111111
  .db %00000000
  .db %00000000
  .db %00000000

symbolAddId equ 62
symbol_add_tile:
  .db %00011000
  .db %00011000
  .db %00011000
  .db %11111111
  .db %11111111
  .db %00011000
  .db %00011000
  .db %00011000

symbolMultiplyId equ 63
symbol_multiply_tile:
  .db %11000011
  .db %11100111
  .db %01111110
  .db %00111100
  .db %00111100
  .db %01111110
  .db %11100111
  .db %11000011

symbolWrongId equ 64
symbol_wrong_tile:
  .db %10000001
  .db %01000010
  .db %00100100
  .db %00011000
  .db %00011000
  .db %00100100
  .db %01000010
  .db %10000001

; Also somewhat redundant here, but it's fine
blankId equ 65
blank_tile:
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000
  .db %00000000

confettiPop1Id equ 66
confetti_pop1_tile:
  .db %00000000
  .db %00000000
  .db %00001000
  .db %00000100
  .db %00010000
  .db %00000000
  .db %00000000
  .db %00000000

confettiPop2Id equ 67
confetti_pop2_tile:
  .db %00000000
  .db %00001000
  .db %00000010
  .db %00010000
  .db %00001100
  .db %00100000
  .db %00000000
  .db %00000000

confettiPop3Id equ 68
confetti_pop3_tile:
  .db %00001000
  .db %00000001
  .db %00100000
  .db %00010100
  .db %00010000
  .db %00001010
  .db %01000000
  .db %00000000

confettiPop4Id equ 69
confetti_pop4_tile:
  .db %00000000
  .db %01000000
  .db %00001010
  .db %00100100
  .db %00000100
  .db %00100000
  .db %00001001
  .db %10000000

confettiPop5Id equ 70
confetti_pop5_tile:
  .db %10000000
  .db %00001001
  .db %00000000
  .db %01000010
  .db %00000000
  .db %00000010
  .db %01000000
  .db %00001000

confettiPop6Id equ 71
confetti_pop6_tile:
  .db %00001000
  .db %00000000
  .db %10000000
  .db %00000001
  .db %00000000
  .db %00000000
  .db %10000001
  .db %00000000

mathTrapId equ 99 ; no tile, uses confetti cannon
