#if SPASM
#if confettiId
#else
#define equ .equ

; a bit silly to duplicate these here, but hey
keyId equ 35
swordId equ 36
shieldId equ 37
hammerId equ 38
fullHeartId equ 39
confettiId equ 40
#endif
#endif

valid_placements:
 .db keyId      , shieldId   , fullHeartId, swordId    , fullHeartId, hammerId   , confettiId 
 .db keyId      , shieldId   , fullHeartId, swordId    , hammerId   , fullHeartId, confettiId 
 .db keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    , confettiId 
 .db keyId      , shieldId   , fullHeartId, swordId    , fullHeartId, hammerId   , confettiId 
 .db keyId      , shieldId   , fullHeartId, swordId    , hammerId   , fullHeartId, confettiId 
 .db keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    , confettiId 
 .db keyId      , shieldId   , hammerId   , swordId    , fullHeartId, fullHeartId, confettiId 
 .db keyId      , shieldId   , hammerId   , swordId    , fullHeartId, fullHeartId, confettiId 
 .db keyId      , fullHeartId, shieldId   , swordId    , fullHeartId, hammerId   , confettiId 
 .db keyId      , fullHeartId, shieldId   , swordId    , hammerId   , fullHeartId, confettiId 
 .db keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    , confettiId 
 .db keyId      , fullHeartId, fullHeartId, swordId    , shieldId   , hammerId   , confettiId 
 .db keyId      , fullHeartId, fullHeartId, swordId    , hammerId   , shieldId   , confettiId 
 .db keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , swordId    , shieldId   , fullHeartId, confettiId 
 .db keyId      , fullHeartId, hammerId   , swordId    , fullHeartId, shieldId   , confettiId 
 .db keyId      , fullHeartId, shieldId   , swordId    , fullHeartId, hammerId   , confettiId 
 .db keyId      , fullHeartId, shieldId   , swordId    , hammerId   , fullHeartId, confettiId 
 .db keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    , confettiId 
 .db keyId      , fullHeartId, fullHeartId, swordId    , shieldId   , hammerId   , confettiId 
 .db keyId      , fullHeartId, fullHeartId, swordId    , hammerId   , shieldId   , confettiId 
 .db keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , swordId    , shieldId   , fullHeartId, confettiId 
 .db keyId      , fullHeartId, hammerId   , swordId    , fullHeartId, shieldId   , confettiId 
 .db keyId      , hammerId   , shieldId   , swordId    , fullHeartId, fullHeartId, confettiId 
 .db keyId      , hammerId   , shieldId   , swordId    , fullHeartId, fullHeartId, confettiId 
 .db keyId      , hammerId   , fullHeartId, swordId    , shieldId   , fullHeartId, confettiId 
 .db keyId      , hammerId   , fullHeartId, swordId    , fullHeartId, shieldId   , confettiId 
 .db keyId      , hammerId   , fullHeartId, swordId    , shieldId   , fullHeartId, confettiId 
 .db keyId      , hammerId   , fullHeartId, swordId    , fullHeartId, shieldId   , confettiId 
 .db swordId    , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId 
 .db swordId    , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId 
 .db swordId    , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId 
 .db swordId    , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId 
 .db swordId    , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId 
 .db swordId    , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId 
 .db swordId    , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId 
 .db swordId    , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId 
 .db swordId    , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId 
 .db swordId    , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId 
 .db swordId    , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId 
 .db swordId    , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId 
 .db swordId    , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId 
 .db swordId    , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId 
 .db swordId    , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId 
 .db swordId    , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId 
 .db swordId    , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId 
 .db swordId    , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId 
 .db swordId    , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId 
 .db swordId    , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId 
 .db swordId    , shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId 
 .db swordId    , shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId 
 .db swordId    , shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId 
 .db swordId    , shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId 
 .db swordId    , shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   , confettiId 
 .db swordId    , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId 
 .db swordId    , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId, confettiId 
 .db swordId    , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   , confettiId 
 .db swordId    , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId 
 .db swordId    , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId, confettiId 
 .db swordId    , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId, confettiId 
 .db swordId    , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId 
 .db swordId    , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId, confettiId 
 .db swordId    , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , confettiId 
 .db swordId    , fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, confettiId 
 .db swordId    , fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , confettiId 
 .db swordId    , fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , confettiId 
 .db swordId    , fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, confettiId 
 .db swordId    , fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , confettiId 
 .db swordId    , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   , confettiId 
 .db swordId    , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , confettiId 
 .db swordId    , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId, confettiId 
 .db swordId    , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   , confettiId 
 .db swordId    , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , confettiId 
 .db swordId    , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   , confettiId 
 .db swordId    , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId, confettiId 
 .db swordId    , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   , confettiId 
 .db swordId    , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , confettiId 
 .db swordId    , fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , confettiId 
 .db swordId    , fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, confettiId 
 .db swordId    , fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , confettiId 
 .db swordId    , fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , confettiId 
 .db swordId    , fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, confettiId 
 .db swordId    , fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , confettiId 
 .db swordId    , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   , confettiId 
 .db swordId    , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , confettiId 
 .db swordId    , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId, confettiId 
 .db swordId    , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   , confettiId 
 .db swordId    , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , confettiId 
 .db swordId    , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   , confettiId 
 .db swordId    , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId, confettiId 
 .db swordId    , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   , confettiId 
 .db swordId    , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , confettiId 
 .db swordId    , hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId 
 .db swordId    , hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId 
 .db swordId    , hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId 
 .db swordId    , hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId 
 .db swordId    , hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId 
 .db swordId    , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId, confettiId 
 .db swordId    , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId 
 .db swordId    , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId, confettiId 
 .db swordId    , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId 
 .db swordId    , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId, confettiId 
 .db swordId    , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId 
 .db swordId    , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   , confettiId 
 .db swordId    , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId 
 .db swordId    , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId, confettiId 
 .db swordId    , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId 
 .db swordId    , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   , confettiId 
 .db swordId    , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId 
 .db hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    , confettiId 
 .db hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    , confettiId 
 .db hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    , confettiId 
 .db hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    , confettiId 
 .db hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId, swordId    , confettiId 
 .db hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId, swordId    , confettiId 
 .db hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId, keyId      , confettiId 
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    , confettiId 
 .db hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId, keyId      , confettiId 
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    , confettiId 
 .db hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId, swordId    , confettiId 
 .db hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   , swordId    , confettiId 
 .db hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId, keyId      , confettiId 
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    , confettiId 
 .db hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   , keyId      , confettiId 
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    , confettiId 
 .db hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId, swordId    , confettiId 
 .db hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   , swordId    , confettiId 
 .db hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId, keyId      , confettiId 
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    , confettiId 
 .db hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   , keyId      , confettiId 
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    , confettiId 
 .db keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    , confettiId 
 .db keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    , confettiId 
 .db keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    , confettiId 
 .db keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    , confettiId 
 .db keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    , confettiId 
 .db keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    , confettiId 
 .db keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    , confettiId 
 .db keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    , confettiId 
 .db keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    , confettiId 
 .db keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    , confettiId 
 .db keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    , confettiId 
 .db swordId    , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId 
 .db swordId    , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , confettiId 
 .db swordId    , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , confettiId 
 .db swordId    , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , confettiId 
 .db shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    , confettiId 
 .db shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    , confettiId 
 .db shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    , confettiId 
 .db shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    , confettiId 
 .db shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    , confettiId 
 .db shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   , swordId    , confettiId 
 .db shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId, swordId    , confettiId 
 .db shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   , keyId      , confettiId 
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    , confettiId 
 .db shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId, keyId      , confettiId 
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    , confettiId 
 .db shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   , swordId    , confettiId 
 .db shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId, swordId    , confettiId 
 .db shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   , keyId      , confettiId 
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    , confettiId 
 .db shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId, keyId      , confettiId 
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    , confettiId 
 .db shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId, swordId    , confettiId 
 .db shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId, swordId    , confettiId 
 .db shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId, keyId      , confettiId 
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    , confettiId 
 .db shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId, keyId      , confettiId 
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    , confettiId 
 .db fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , swordId    , confettiId 
 .db fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , swordId    , confettiId 
 .db fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , swordId    , confettiId 
 .db fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , swordId    , confettiId 
 .db fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   , swordId    , confettiId 
 .db fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   , keyId      , confettiId 
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , swordId    , confettiId 
 .db fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId, keyId      , confettiId 
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , swordId    , confettiId 
 .db fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   , swordId    , confettiId 
 .db fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   , swordId    , confettiId 
 .db fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   , keyId      , confettiId 
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , swordId    , confettiId 
 .db fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   , keyId      , confettiId 
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , swordId    , confettiId 
 .db fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   , swordId    , confettiId 
 .db fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId, keyId      , confettiId 
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , swordId    , confettiId 
 .db fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   , keyId      , confettiId 
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , swordId    , confettiId 
 .db fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , swordId    , confettiId 
 .db fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , swordId    , confettiId 
 .db fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , swordId    , confettiId 
 .db fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , swordId    , confettiId 
 .db fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   , swordId    , confettiId 
 .db fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   , keyId      , confettiId 
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , swordId    , confettiId 
 .db fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId, keyId      , confettiId 
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , swordId    , confettiId 
 .db fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   , swordId    , confettiId 
 .db fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   , swordId    , confettiId 
 .db fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   , keyId      , confettiId 
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , swordId    , confettiId 
 .db fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   , keyId      , confettiId 
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , swordId    , confettiId 
 .db fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId, swordId    , confettiId 
 .db fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   , swordId    , confettiId 
 .db fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId, keyId      , confettiId 
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , swordId    , confettiId 
 .db fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   , keyId      , confettiId 
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , swordId    , confettiId 
 .db keyId      , shieldId   , fullHeartId, swordId    , fullHeartId, confettiId , hammerId   
 .db keyId      , shieldId   , fullHeartId, swordId    , hammerId   , confettiId , fullHeartId
 .db keyId      , shieldId   , fullHeartId, swordId    , confettiId , fullHeartId, hammerId   
 .db keyId      , shieldId   , fullHeartId, swordId    , confettiId , hammerId   , fullHeartId
 .db keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    
 .db keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    , hammerId   
 .db keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    
 .db keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    
 .db keyId      , shieldId   , fullHeartId, hammerId   , confettiId , swordId    , fullHeartId
 .db keyId      , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    
 .db keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    , hammerId   
 .db keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    
 .db keyId      , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    
 .db keyId      , shieldId   , fullHeartId, swordId    , fullHeartId, confettiId , hammerId   
 .db keyId      , shieldId   , fullHeartId, swordId    , hammerId   , confettiId , fullHeartId
 .db keyId      , shieldId   , fullHeartId, swordId    , confettiId , fullHeartId, hammerId   
 .db keyId      , shieldId   , fullHeartId, swordId    , confettiId , hammerId   , fullHeartId
 .db keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    
 .db keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    , hammerId   
 .db keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    
 .db keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    
 .db keyId      , shieldId   , fullHeartId, hammerId   , confettiId , swordId    , fullHeartId
 .db keyId      , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    
 .db keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    , hammerId   
 .db keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    
 .db keyId      , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    
 .db keyId      , shieldId   , hammerId   , swordId    , fullHeartId, confettiId , fullHeartId
 .db keyId      , shieldId   , hammerId   , swordId    , fullHeartId, confettiId , fullHeartId
 .db keyId      , shieldId   , hammerId   , swordId    , confettiId , fullHeartId, fullHeartId
 .db keyId      , shieldId   , hammerId   , swordId    , confettiId , fullHeartId, fullHeartId
 .db keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db keyId      , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db keyId      , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db keyId      , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db keyId      , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db keyId      , shieldId   , confettiId , swordId    , fullHeartId, fullHeartId, hammerId   
 .db keyId      , shieldId   , confettiId , swordId    , fullHeartId, hammerId   , fullHeartId
 .db keyId      , shieldId   , confettiId , swordId    , fullHeartId, fullHeartId, hammerId   
 .db keyId      , shieldId   , confettiId , swordId    , fullHeartId, hammerId   , fullHeartId
 .db keyId      , shieldId   , confettiId , swordId    , hammerId   , fullHeartId, fullHeartId
 .db keyId      , shieldId   , confettiId , swordId    , hammerId   , fullHeartId, fullHeartId
 .db keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    , hammerId   
 .db keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    
 .db keyId      , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    
 .db keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    , hammerId   
 .db keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    
 .db keyId      , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    
 .db keyId      , shieldId   , confettiId , hammerId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , shieldId   , confettiId , hammerId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , fullHeartId, shieldId   , swordId    , fullHeartId, confettiId , hammerId   
 .db keyId      , fullHeartId, shieldId   , swordId    , hammerId   , confettiId , fullHeartId
 .db keyId      , fullHeartId, shieldId   , swordId    , confettiId , fullHeartId, hammerId   
 .db keyId      , fullHeartId, shieldId   , swordId    , confettiId , hammerId   , fullHeartId
 .db keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , swordId    
 .db keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    , hammerId   
 .db keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , swordId    
 .db keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , swordId    
 .db keyId      , fullHeartId, shieldId   , hammerId   , confettiId , swordId    , fullHeartId
 .db keyId      , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, swordId    
 .db keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    , hammerId   
 .db keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , swordId    
 .db keyId      , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, fullHeartId, swordId    , shieldId   , confettiId , hammerId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , hammerId   , confettiId , shieldId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , confettiId , shieldId   , hammerId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , confettiId , hammerId   , shieldId   
 .db keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , swordId    
 .db keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    , hammerId   
 .db keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , swordId    
 .db keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    , shieldId   
 .db keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    , hammerId   
 .db keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , swordId    
 .db keyId      , fullHeartId, hammerId   , swordId    , shieldId   , confettiId , fullHeartId
 .db keyId      , fullHeartId, hammerId   , swordId    , fullHeartId, confettiId , shieldId   
 .db keyId      , fullHeartId, hammerId   , swordId    , confettiId , shieldId   , fullHeartId
 .db keyId      , fullHeartId, hammerId   , swordId    , confettiId , fullHeartId, shieldId   
 .db keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , swordId    
 .db keyId      , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, swordId    
 .db keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , swordId    
 .db keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , swordId    
 .db keyId      , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , swordId    
 .db keyId      , fullHeartId, confettiId , swordId    , shieldId   , fullHeartId, hammerId   
 .db keyId      , fullHeartId, confettiId , swordId    , shieldId   , hammerId   , fullHeartId
 .db keyId      , fullHeartId, confettiId , swordId    , fullHeartId, shieldId   , hammerId   
 .db keyId      , fullHeartId, confettiId , swordId    , fullHeartId, hammerId   , shieldId   
 .db keyId      , fullHeartId, confettiId , swordId    , hammerId   , shieldId   , fullHeartId
 .db keyId      , fullHeartId, confettiId , swordId    , hammerId   , fullHeartId, shieldId   
 .db keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    , hammerId   
 .db keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , swordId    
 .db keyId      , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    , hammerId   
 .db keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , swordId    
 .db keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , swordId    
 .db keyId      , fullHeartId, confettiId , hammerId   , shieldId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    , shieldId   
 .db keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , swordId    
 .db keyId      , fullHeartId, shieldId   , swordId    , fullHeartId, confettiId , hammerId   
 .db keyId      , fullHeartId, shieldId   , swordId    , hammerId   , confettiId , fullHeartId
 .db keyId      , fullHeartId, shieldId   , swordId    , confettiId , fullHeartId, hammerId   
 .db keyId      , fullHeartId, shieldId   , swordId    , confettiId , hammerId   , fullHeartId
 .db keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , swordId    
 .db keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    , hammerId   
 .db keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , swordId    
 .db keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , swordId    
 .db keyId      , fullHeartId, shieldId   , hammerId   , confettiId , swordId    , fullHeartId
 .db keyId      , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, swordId    
 .db keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    , hammerId   
 .db keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , swordId    
 .db keyId      , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, fullHeartId, swordId    , shieldId   , confettiId , hammerId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , hammerId   , confettiId , shieldId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , confettiId , shieldId   , hammerId   
 .db keyId      , fullHeartId, fullHeartId, swordId    , confettiId , hammerId   , shieldId   
 .db keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , swordId    
 .db keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    , hammerId   
 .db keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , swordId    
 .db keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    , shieldId   
 .db keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    , hammerId   
 .db keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , swordId    
 .db keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , swordId    
 .db keyId      , fullHeartId, hammerId   , swordId    , shieldId   , confettiId , fullHeartId
 .db keyId      , fullHeartId, hammerId   , swordId    , fullHeartId, confettiId , shieldId   
 .db keyId      , fullHeartId, hammerId   , swordId    , confettiId , shieldId   , fullHeartId
 .db keyId      , fullHeartId, hammerId   , swordId    , confettiId , fullHeartId, shieldId   
 .db keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , swordId    
 .db keyId      , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, swordId    
 .db keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , swordId    
 .db keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , swordId    
 .db keyId      , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , swordId    
 .db keyId      , fullHeartId, confettiId , swordId    , shieldId   , fullHeartId, hammerId   
 .db keyId      , fullHeartId, confettiId , swordId    , shieldId   , hammerId   , fullHeartId
 .db keyId      , fullHeartId, confettiId , swordId    , fullHeartId, shieldId   , hammerId   
 .db keyId      , fullHeartId, confettiId , swordId    , fullHeartId, hammerId   , shieldId   
 .db keyId      , fullHeartId, confettiId , swordId    , hammerId   , shieldId   , fullHeartId
 .db keyId      , fullHeartId, confettiId , swordId    , hammerId   , fullHeartId, shieldId   
 .db keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    , hammerId   
 .db keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , swordId    
 .db keyId      , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    , hammerId   
 .db keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , swordId    
 .db keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , swordId    
 .db keyId      , fullHeartId, confettiId , hammerId   , shieldId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, swordId    
 .db keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    , shieldId   
 .db keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , swordId    
 .db keyId      , hammerId   , shieldId   , swordId    , fullHeartId, confettiId , fullHeartId
 .db keyId      , hammerId   , shieldId   , swordId    , fullHeartId, confettiId , fullHeartId
 .db keyId      , hammerId   , shieldId   , swordId    , confettiId , fullHeartId, fullHeartId
 .db keyId      , hammerId   , shieldId   , swordId    , confettiId , fullHeartId, fullHeartId
 .db keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db keyId      , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db keyId      , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db keyId      , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db keyId      , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db keyId      , hammerId   , fullHeartId, swordId    , shieldId   , confettiId , fullHeartId
 .db keyId      , hammerId   , fullHeartId, swordId    , fullHeartId, confettiId , shieldId   
 .db keyId      , hammerId   , fullHeartId, swordId    , confettiId , shieldId   , fullHeartId
 .db keyId      , hammerId   , fullHeartId, swordId    , confettiId , fullHeartId, shieldId   
 .db keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    
 .db keyId      , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    
 .db keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    
 .db keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    
 .db keyId      , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    
 .db keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    
 .db keyId      , hammerId   , fullHeartId, swordId    , shieldId   , confettiId , fullHeartId
 .db keyId      , hammerId   , fullHeartId, swordId    , fullHeartId, confettiId , shieldId   
 .db keyId      , hammerId   , fullHeartId, swordId    , confettiId , shieldId   , fullHeartId
 .db keyId      , hammerId   , fullHeartId, swordId    , confettiId , fullHeartId, shieldId   
 .db keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    
 .db keyId      , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    
 .db keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    
 .db keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    
 .db keyId      , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    
 .db keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    
 .db keyId      , hammerId   , confettiId , swordId    , shieldId   , fullHeartId, fullHeartId
 .db keyId      , hammerId   , confettiId , swordId    , shieldId   , fullHeartId, fullHeartId
 .db keyId      , hammerId   , confettiId , swordId    , fullHeartId, shieldId   , fullHeartId
 .db keyId      , hammerId   , confettiId , swordId    , fullHeartId, fullHeartId, shieldId   
 .db keyId      , hammerId   , confettiId , swordId    , fullHeartId, shieldId   , fullHeartId
 .db keyId      , hammerId   , confettiId , swordId    , fullHeartId, fullHeartId, shieldId   
 .db keyId      , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    
 .db keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    
 .db keyId      , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    
 .db keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    
 .db keyId      , confettiId , shieldId   , swordId    , fullHeartId, fullHeartId, hammerId   
 .db keyId      , confettiId , shieldId   , swordId    , fullHeartId, hammerId   , fullHeartId
 .db keyId      , confettiId , shieldId   , swordId    , fullHeartId, fullHeartId, hammerId   
 .db keyId      , confettiId , shieldId   , swordId    , fullHeartId, hammerId   , fullHeartId
 .db keyId      , confettiId , shieldId   , swordId    , hammerId   , fullHeartId, fullHeartId
 .db keyId      , confettiId , shieldId   , swordId    , hammerId   , fullHeartId, fullHeartId
 .db keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   
 .db keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    
 .db keyId      , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    
 .db keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   
 .db keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    
 .db keyId      , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    
 .db keyId      , confettiId , shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , confettiId , shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , confettiId , fullHeartId, swordId    , shieldId   , fullHeartId, hammerId   
 .db keyId      , confettiId , fullHeartId, swordId    , shieldId   , hammerId   , fullHeartId
 .db keyId      , confettiId , fullHeartId, swordId    , fullHeartId, shieldId   , hammerId   
 .db keyId      , confettiId , fullHeartId, swordId    , fullHeartId, hammerId   , shieldId   
 .db keyId      , confettiId , fullHeartId, swordId    , hammerId   , shieldId   , fullHeartId
 .db keyId      , confettiId , fullHeartId, swordId    , hammerId   , fullHeartId, shieldId   
 .db keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   
 .db keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    
 .db keyId      , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    
 .db keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   
 .db keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    
 .db keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    
 .db keyId      , confettiId , fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId
 .db keyId      , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    
 .db keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   
 .db keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    
 .db keyId      , confettiId , fullHeartId, swordId    , shieldId   , fullHeartId, hammerId   
 .db keyId      , confettiId , fullHeartId, swordId    , shieldId   , hammerId   , fullHeartId
 .db keyId      , confettiId , fullHeartId, swordId    , fullHeartId, shieldId   , hammerId   
 .db keyId      , confettiId , fullHeartId, swordId    , fullHeartId, hammerId   , shieldId   
 .db keyId      , confettiId , fullHeartId, swordId    , hammerId   , shieldId   , fullHeartId
 .db keyId      , confettiId , fullHeartId, swordId    , hammerId   , fullHeartId, shieldId   
 .db keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   
 .db keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    
 .db keyId      , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    
 .db keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   
 .db keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    
 .db keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    
 .db keyId      , confettiId , fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId
 .db keyId      , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    
 .db keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   
 .db keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    
 .db keyId      , confettiId , hammerId   , swordId    , shieldId   , fullHeartId, fullHeartId
 .db keyId      , confettiId , hammerId   , swordId    , shieldId   , fullHeartId, fullHeartId
 .db keyId      , confettiId , hammerId   , swordId    , fullHeartId, shieldId   , fullHeartId
 .db keyId      , confettiId , hammerId   , swordId    , fullHeartId, fullHeartId, shieldId   
 .db keyId      , confettiId , hammerId   , swordId    , fullHeartId, shieldId   , fullHeartId
 .db keyId      , confettiId , hammerId   , swordId    , fullHeartId, fullHeartId, shieldId   
 .db keyId      , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    
 .db keyId      , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    
 .db keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    
 .db keyId      , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    
 .db keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    
 .db swordId    , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   
 .db swordId    , keyId      , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId
 .db swordId    , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   
 .db swordId    , keyId      , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId
 .db swordId    , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   
 .db swordId    , keyId      , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId
 .db swordId    , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   
 .db swordId    , keyId      , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId
 .db swordId    , keyId      , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , keyId      , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , keyId      , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , keyId      , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   
 .db swordId    , keyId      , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId
 .db swordId    , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   
 .db swordId    , keyId      , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId
 .db swordId    , keyId      , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   
 .db swordId    , keyId      , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId
 .db swordId    , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   
 .db swordId    , keyId      , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   
 .db swordId    , keyId      , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId
 .db swordId    , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   
 .db swordId    , keyId      , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   
 .db swordId    , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   
 .db swordId    , keyId      , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   
 .db swordId    , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   
 .db swordId    , keyId      , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   
 .db swordId    , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   
 .db swordId    , keyId      , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId
 .db swordId    , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   
 .db swordId    , keyId      , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   
 .db swordId    , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   
 .db swordId    , keyId      , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId
 .db swordId    , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   
 .db swordId    , keyId      , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   
 .db swordId    , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   
 .db swordId    , keyId      , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   
 .db swordId    , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   
 .db swordId    , keyId      , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId
 .db swordId    , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   
 .db swordId    , keyId      , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , keyId      , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , keyId      , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , keyId      , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , keyId      , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId
 .db swordId    , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   
 .db swordId    , keyId      , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId
 .db swordId    , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   
 .db swordId    , keyId      , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId
 .db swordId    , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   
 .db swordId    , keyId      , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId
 .db swordId    , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   
 .db swordId    , keyId      , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId
 .db swordId    , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   
 .db swordId    , keyId      , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId
 .db swordId    , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   
 .db swordId    , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   
 .db swordId    , keyId      , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId
 .db swordId    , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   
 .db swordId    , keyId      , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId
 .db swordId    , keyId      , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   
 .db swordId    , keyId      , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId
 .db swordId    , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   
 .db swordId    , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   
 .db swordId    , keyId      , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId
 .db swordId    , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   
 .db swordId    , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   
 .db swordId    , keyId      , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId
 .db swordId    , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   
 .db swordId    , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   
 .db swordId    , keyId      , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId
 .db swordId    , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   
 .db swordId    , keyId      , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId
 .db swordId    , keyId      , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId
 .db swordId    , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   
 .db swordId    , keyId      , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId
 .db swordId    , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   
 .db swordId    , shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   
 .db swordId    , shieldId   , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId
 .db swordId    , shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   
 .db swordId    , shieldId   , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId
 .db swordId    , shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   
 .db swordId    , shieldId   , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId
 .db swordId    , shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   
 .db swordId    , shieldId   , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId
 .db swordId    , shieldId   , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , shieldId   , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , shieldId   , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , shieldId   , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   
 .db swordId    , shieldId   , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId
 .db swordId    , shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   
 .db swordId    , shieldId   , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId
 .db swordId    , shieldId   , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId
 .db swordId    , shieldId   , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId
 .db swordId    , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId , hammerId   
 .db swordId    , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      
 .db swordId    , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   
 .db swordId    , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      
 .db swordId    , shieldId   , fullHeartId, hammerId   , keyId      , confettiId , fullHeartId
 .db swordId    , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      
 .db swordId    , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      
 .db swordId    , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId, hammerId   
 .db swordId    , shieldId   , fullHeartId, confettiId , keyId      , hammerId   , fullHeartId
 .db swordId    , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   
 .db swordId    , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      
 .db swordId    , shieldId   , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId
 .db swordId    , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      
 .db swordId    , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId , hammerId   
 .db swordId    , shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      
 .db swordId    , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   
 .db swordId    , shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      
 .db swordId    , shieldId   , fullHeartId, hammerId   , keyId      , confettiId , fullHeartId
 .db swordId    , shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      
 .db swordId    , shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      
 .db swordId    , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId, hammerId   
 .db swordId    , shieldId   , fullHeartId, confettiId , keyId      , hammerId   , fullHeartId
 .db swordId    , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   
 .db swordId    , shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      
 .db swordId    , shieldId   , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId
 .db swordId    , shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      
 .db swordId    , shieldId   , hammerId   , fullHeartId, keyId      , confettiId , fullHeartId
 .db swordId    , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      
 .db swordId    , shieldId   , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId
 .db swordId    , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      
 .db swordId    , shieldId   , hammerId   , fullHeartId, keyId      , confettiId , fullHeartId
 .db swordId    , shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      
 .db swordId    , shieldId   , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId
 .db swordId    , shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      
 .db swordId    , shieldId   , hammerId   , confettiId , keyId      , fullHeartId, fullHeartId
 .db swordId    , shieldId   , hammerId   , confettiId , keyId      , fullHeartId, fullHeartId
 .db swordId    , shieldId   , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId
 .db swordId    , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      
 .db swordId    , shieldId   , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId
 .db swordId    , shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      
 .db swordId    , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId, hammerId   
 .db swordId    , shieldId   , confettiId , fullHeartId, keyId      , hammerId   , fullHeartId
 .db swordId    , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   
 .db swordId    , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      
 .db swordId    , shieldId   , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId
 .db swordId    , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      
 .db swordId    , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId, hammerId   
 .db swordId    , shieldId   , confettiId , fullHeartId, keyId      , hammerId   , fullHeartId
 .db swordId    , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   
 .db swordId    , shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      
 .db swordId    , shieldId   , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId
 .db swordId    , shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      
 .db swordId    , shieldId   , confettiId , hammerId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , shieldId   , confettiId , hammerId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , hammerId   
 .db swordId    , fullHeartId, keyId      , shieldId   , hammerId   , confettiId , fullHeartId
 .db swordId    , fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, hammerId   
 .db swordId    , fullHeartId, keyId      , shieldId   , confettiId , hammerId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , hammerId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , shieldId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , hammerId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , shieldId   
 .db swordId    , fullHeartId, keyId      , hammerId   , shieldId   , confettiId , fullHeartId
 .db swordId    , fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , shieldId   
 .db swordId    , fullHeartId, keyId      , hammerId   , confettiId , shieldId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, shieldId   
 .db swordId    , fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, hammerId   
 .db swordId    , fullHeartId, keyId      , confettiId , shieldId   , hammerId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , hammerId   
 .db swordId    , fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , shieldId   
 .db swordId    , fullHeartId, keyId      , confettiId , hammerId   , shieldId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, shieldId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId , hammerId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , keyId      
 .db swordId    , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , hammerId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , keyId      
 .db swordId    , fullHeartId, shieldId   , hammerId   , keyId      , confettiId , fullHeartId
 .db swordId    , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , keyId      
 .db swordId    , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, keyId      
 .db swordId    , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId, hammerId   
 .db swordId    , fullHeartId, shieldId   , confettiId , keyId      , hammerId   , fullHeartId
 .db swordId    , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , hammerId   
 .db swordId    , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , keyId      
 .db swordId    , fullHeartId, shieldId   , confettiId , hammerId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId , hammerId   
 .db swordId    , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , keyId      
 .db swordId    , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , hammerId   
 .db swordId    , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId , shieldId   
 .db swordId    , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , keyId      
 .db swordId    , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   , hammerId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   , shieldId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , hammerId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , shieldId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , keyId      
 .db swordId    , fullHeartId, hammerId   , shieldId   , keyId      , confettiId , fullHeartId
 .db swordId    , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , keyId      
 .db swordId    , fullHeartId, hammerId   , shieldId   , confettiId , keyId      , fullHeartId
 .db swordId    , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, keyId      
 .db swordId    , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId , shieldId   
 .db swordId    , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , keyId      
 .db swordId    , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , shieldId   
 .db swordId    , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , keyId      
 .db swordId    , fullHeartId, hammerId   , confettiId , keyId      , shieldId   , fullHeartId
 .db swordId    , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId, shieldId   
 .db swordId    , fullHeartId, hammerId   , confettiId , shieldId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , shieldId   
 .db swordId    , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , keyId      
 .db swordId    , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId, hammerId   
 .db swordId    , fullHeartId, confettiId , shieldId   , keyId      , hammerId   , fullHeartId
 .db swordId    , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , hammerId   
 .db swordId    , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , keyId      
 .db swordId    , fullHeartId, confettiId , shieldId   , hammerId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   , hammerId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   , shieldId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , hammerId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , keyId      
 .db swordId    , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , shieldId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , keyId      
 .db swordId    , fullHeartId, confettiId , hammerId   , keyId      , shieldId   , fullHeartId
 .db swordId    , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId, shieldId   
 .db swordId    , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , keyId      
 .db swordId    , fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , hammerId   
 .db swordId    , fullHeartId, keyId      , shieldId   , hammerId   , confettiId , fullHeartId
 .db swordId    , fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, hammerId   
 .db swordId    , fullHeartId, keyId      , shieldId   , confettiId , hammerId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , hammerId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , shieldId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , hammerId   
 .db swordId    , fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , shieldId   
 .db swordId    , fullHeartId, keyId      , hammerId   , shieldId   , confettiId , fullHeartId
 .db swordId    , fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , shieldId   
 .db swordId    , fullHeartId, keyId      , hammerId   , confettiId , shieldId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, shieldId   
 .db swordId    , fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, hammerId   
 .db swordId    , fullHeartId, keyId      , confettiId , shieldId   , hammerId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , hammerId   
 .db swordId    , fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , shieldId   
 .db swordId    , fullHeartId, keyId      , confettiId , hammerId   , shieldId   , fullHeartId
 .db swordId    , fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, shieldId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId , hammerId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , keyId      
 .db swordId    , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , hammerId   
 .db swordId    , fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , keyId      
 .db swordId    , fullHeartId, shieldId   , hammerId   , keyId      , confettiId , fullHeartId
 .db swordId    , fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , keyId      
 .db swordId    , fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, keyId      
 .db swordId    , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId, hammerId   
 .db swordId    , fullHeartId, shieldId   , confettiId , keyId      , hammerId   , fullHeartId
 .db swordId    , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , hammerId   
 .db swordId    , fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , keyId      
 .db swordId    , fullHeartId, shieldId   , confettiId , hammerId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId , hammerId   
 .db swordId    , fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , keyId      
 .db swordId    , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , hammerId   
 .db swordId    , fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId , shieldId   
 .db swordId    , fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , keyId      
 .db swordId    , fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   , hammerId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   , shieldId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , hammerId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , keyId      
 .db swordId    , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , shieldId   
 .db swordId    , fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , keyId      
 .db swordId    , fullHeartId, hammerId   , shieldId   , keyId      , confettiId , fullHeartId
 .db swordId    , fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , keyId      
 .db swordId    , fullHeartId, hammerId   , shieldId   , confettiId , keyId      , fullHeartId
 .db swordId    , fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, keyId      
 .db swordId    , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId , shieldId   
 .db swordId    , fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , keyId      
 .db swordId    , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , shieldId   
 .db swordId    , fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , keyId      
 .db swordId    , fullHeartId, hammerId   , confettiId , keyId      , shieldId   , fullHeartId
 .db swordId    , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId, shieldId   
 .db swordId    , fullHeartId, hammerId   , confettiId , shieldId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , shieldId   
 .db swordId    , fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , keyId      
 .db swordId    , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId, hammerId   
 .db swordId    , fullHeartId, confettiId , shieldId   , keyId      , hammerId   , fullHeartId
 .db swordId    , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , hammerId   
 .db swordId    , fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , keyId      
 .db swordId    , fullHeartId, confettiId , shieldId   , hammerId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   , hammerId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   , shieldId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , hammerId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , keyId      
 .db swordId    , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , shieldId   
 .db swordId    , fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , keyId      
 .db swordId    , fullHeartId, confettiId , hammerId   , keyId      , shieldId   , fullHeartId
 .db swordId    , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId, shieldId   
 .db swordId    , fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, keyId      
 .db swordId    , fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , keyId      
 .db swordId    , hammerId   , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , hammerId   , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId
 .db swordId    , hammerId   , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , hammerId   , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId
 .db swordId    , hammerId   , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId
 .db swordId    , hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   
 .db swordId    , hammerId   , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId
 .db swordId    , hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   
 .db swordId    , hammerId   , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId
 .db swordId    , hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   
 .db swordId    , hammerId   , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId
 .db swordId    , hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   
 .db swordId    , hammerId   , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId
 .db swordId    , hammerId   , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId
 .db swordId    , hammerId   , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId
 .db swordId    , hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   
 .db swordId    , hammerId   , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId
 .db swordId    , hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   
 .db swordId    , hammerId   , shieldId   , fullHeartId, keyId      , confettiId , fullHeartId
 .db swordId    , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      
 .db swordId    , hammerId   , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId
 .db swordId    , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      
 .db swordId    , hammerId   , shieldId   , fullHeartId, keyId      , confettiId , fullHeartId
 .db swordId    , hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      
 .db swordId    , hammerId   , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId
 .db swordId    , hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      
 .db swordId    , hammerId   , shieldId   , confettiId , keyId      , fullHeartId, fullHeartId
 .db swordId    , hammerId   , shieldId   , confettiId , keyId      , fullHeartId, fullHeartId
 .db swordId    , hammerId   , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId
 .db swordId    , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      
 .db swordId    , hammerId   , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId
 .db swordId    , hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      
 .db swordId    , hammerId   , fullHeartId, shieldId   , keyId      , confettiId , fullHeartId
 .db swordId    , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      
 .db swordId    , hammerId   , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId
 .db swordId    , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      
 .db swordId    , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId , shieldId   
 .db swordId    , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      
 .db swordId    , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   
 .db swordId    , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      
 .db swordId    , hammerId   , fullHeartId, confettiId , keyId      , shieldId   , fullHeartId
 .db swordId    , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId, shieldId   
 .db swordId    , hammerId   , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId
 .db swordId    , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      
 .db swordId    , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   
 .db swordId    , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      
 .db swordId    , hammerId   , fullHeartId, shieldId   , keyId      , confettiId , fullHeartId
 .db swordId    , hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      
 .db swordId    , hammerId   , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId
 .db swordId    , hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      
 .db swordId    , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId , shieldId   
 .db swordId    , hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      
 .db swordId    , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   
 .db swordId    , hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      
 .db swordId    , hammerId   , fullHeartId, confettiId , keyId      , shieldId   , fullHeartId
 .db swordId    , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId, shieldId   
 .db swordId    , hammerId   , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId
 .db swordId    , hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      
 .db swordId    , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   
 .db swordId    , hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      
 .db swordId    , hammerId   , confettiId , shieldId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , hammerId   , confettiId , shieldId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , hammerId   , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , hammerId   , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , hammerId   , confettiId , fullHeartId, keyId      , shieldId   , fullHeartId
 .db swordId    , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId, shieldId   
 .db swordId    , hammerId   , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId
 .db swordId    , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      
 .db swordId    , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   
 .db swordId    , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      
 .db swordId    , hammerId   , confettiId , fullHeartId, keyId      , shieldId   , fullHeartId
 .db swordId    , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId, shieldId   
 .db swordId    , hammerId   , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId
 .db swordId    , hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      
 .db swordId    , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   
 .db swordId    , hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      
 .db swordId    , confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   
 .db swordId    , confettiId , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId
 .db swordId    , confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   
 .db swordId    , confettiId , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId
 .db swordId    , confettiId , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId
 .db swordId    , confettiId , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId
 .db swordId    , confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   
 .db swordId    , confettiId , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId
 .db swordId    , confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   
 .db swordId    , confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   
 .db swordId    , confettiId , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId
 .db swordId    , confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   
 .db swordId    , confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   
 .db swordId    , confettiId , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId
 .db swordId    , confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   
 .db swordId    , confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   
 .db swordId    , confettiId , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId
 .db swordId    , confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   
 .db swordId    , confettiId , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId
 .db swordId    , confettiId , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId
 .db swordId    , confettiId , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId
 .db swordId    , confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   
 .db swordId    , confettiId , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId
 .db swordId    , confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   
 .db swordId    , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   
 .db swordId    , confettiId , shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId
 .db swordId    , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   
 .db swordId    , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      
 .db swordId    , confettiId , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId
 .db swordId    , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      
 .db swordId    , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   
 .db swordId    , confettiId , shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId
 .db swordId    , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   
 .db swordId    , confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      
 .db swordId    , confettiId , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId
 .db swordId    , confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      
 .db swordId    , confettiId , shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , confettiId , shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   
 .db swordId    , confettiId , fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId
 .db swordId    , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   
 .db swordId    , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      
 .db swordId    , confettiId , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId
 .db swordId    , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      
 .db swordId    , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      
 .db swordId    , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      
 .db swordId    , confettiId , fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId
 .db swordId    , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   
 .db swordId    , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      
 .db swordId    , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      
 .db swordId    , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   
 .db swordId    , confettiId , fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId
 .db swordId    , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   
 .db swordId    , confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      
 .db swordId    , confettiId , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId
 .db swordId    , confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      
 .db swordId    , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      
 .db swordId    , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   
 .db swordId    , confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      
 .db swordId    , confettiId , fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId
 .db swordId    , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   
 .db swordId    , confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      
 .db swordId    , confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      
 .db swordId    , confettiId , hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , confettiId , hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId
 .db swordId    , confettiId , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , confettiId , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      
 .db swordId    , confettiId , hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId
 .db swordId    , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   
 .db swordId    , confettiId , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId
 .db swordId    , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      
 .db swordId    , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   
 .db swordId    , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      
 .db swordId    , confettiId , hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId
 .db swordId    , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   
 .db swordId    , confettiId , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId
 .db swordId    , confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      
 .db swordId    , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   
 .db swordId    , confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      
 .db shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    
 .db shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    , hammerId   
 .db shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    
 .db shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    
 .db shieldId   , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    
 .db shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    , hammerId   
 .db shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    
 .db shieldId   , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    
 .db shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    
 .db shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    , hammerId   
 .db shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    
 .db shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    
 .db shieldId   , keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    
 .db shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    , hammerId   
 .db shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    
 .db shieldId   , keyId      , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    
 .db shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db shieldId   , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db shieldId   , keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db shieldId   , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db shieldId   , keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    , hammerId   
 .db shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    
 .db shieldId   , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    
 .db shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    , hammerId   
 .db shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    
 .db shieldId   , keyId      , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    
 .db shieldId   , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    
 .db shieldId   , keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    
 .db shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , swordId    
 .db shieldId   , fullHeartId, keyId      , fullHeartId, confettiId , swordId    , hammerId   
 .db shieldId   , fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , swordId    
 .db shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , swordId    
 .db shieldId   , fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, swordId    
 .db shieldId   , fullHeartId, keyId      , confettiId , fullHeartId, swordId    , hammerId   
 .db shieldId   , fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , swordId    
 .db shieldId   , fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, swordId    
 .db shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   , confettiId , keyId      
 .db shieldId   , fullHeartId, fullHeartId, swordId    , confettiId , keyId      , hammerId   
 .db shieldId   , fullHeartId, fullHeartId, swordId    , confettiId , hammerId   , keyId      
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId , swordId    
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    , keyId      
 .db shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    , hammerId   
 .db shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   , swordId    
 .db shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , swordId    
 .db shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId, confettiId , keyId      
 .db shieldId   , fullHeartId, hammerId   , swordId    , confettiId , fullHeartId, keyId      
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId , swordId    
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , swordId    
 .db shieldId   , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId, swordId    
 .db shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , swordId    
 .db shieldId   , fullHeartId, confettiId , swordId    , fullHeartId, keyId      , hammerId   
 .db shieldId   , fullHeartId, confettiId , swordId    , fullHeartId, hammerId   , keyId      
 .db shieldId   , fullHeartId, confettiId , swordId    , hammerId   , fullHeartId, keyId      
 .db shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    , hammerId   
 .db shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   , swordId    
 .db shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , swordId    
 .db shieldId   , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId, swordId    
 .db shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    , keyId      
 .db shieldId   , fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , swordId    
 .db shieldId   , fullHeartId, keyId      , fullHeartId, confettiId , swordId    , hammerId   
 .db shieldId   , fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , swordId    
 .db shieldId   , fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , swordId    
 .db shieldId   , fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, swordId    
 .db shieldId   , fullHeartId, keyId      , confettiId , fullHeartId, swordId    , hammerId   
 .db shieldId   , fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , swordId    
 .db shieldId   , fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, swordId    
 .db shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   , confettiId , keyId      
 .db shieldId   , fullHeartId, fullHeartId, swordId    , confettiId , keyId      , hammerId   
 .db shieldId   , fullHeartId, fullHeartId, swordId    , confettiId , hammerId   , keyId      
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , confettiId , swordId    
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , swordId    , keyId      
 .db shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    , hammerId   
 .db shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , hammerId   , swordId    
 .db shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , swordId    
 .db shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId, confettiId , keyId      
 .db shieldId   , fullHeartId, hammerId   , swordId    , confettiId , fullHeartId, keyId      
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , confettiId , swordId    
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , swordId    
 .db shieldId   , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId, swordId    
 .db shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , swordId    
 .db shieldId   , fullHeartId, confettiId , swordId    , fullHeartId, keyId      , hammerId   
 .db shieldId   , fullHeartId, confettiId , swordId    , fullHeartId, hammerId   , keyId      
 .db shieldId   , fullHeartId, confettiId , swordId    , hammerId   , fullHeartId, keyId      
 .db shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    , hammerId   
 .db shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , hammerId   , swordId    
 .db shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , swordId    
 .db shieldId   , fullHeartId, confettiId , hammerId   , keyId      , fullHeartId, swordId    
 .db shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, swordId    , keyId      
 .db shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    
 .db shieldId   , hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    
 .db shieldId   , hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    
 .db shieldId   , hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    
 .db shieldId   , hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    
 .db shieldId   , hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    
 .db shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId, confettiId , keyId      
 .db shieldId   , hammerId   , fullHeartId, swordId    , confettiId , fullHeartId, keyId      
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId , swordId    
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    
 .db shieldId   , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId, swordId    
 .db shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    
 .db shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId, confettiId , keyId      
 .db shieldId   , hammerId   , fullHeartId, swordId    , confettiId , fullHeartId, keyId      
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , confettiId , swordId    
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    
 .db shieldId   , hammerId   , fullHeartId, confettiId , keyId      , fullHeartId, swordId    
 .db shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    
 .db shieldId   , hammerId   , confettiId , swordId    , fullHeartId, fullHeartId, keyId      
 .db shieldId   , hammerId   , confettiId , swordId    , fullHeartId, fullHeartId, keyId      
 .db shieldId   , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId, swordId    
 .db shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    
 .db shieldId   , hammerId   , confettiId , fullHeartId, keyId      , fullHeartId, swordId    
 .db shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    
 .db shieldId   , confettiId , keyId      , fullHeartId, fullHeartId, swordId    , hammerId   
 .db shieldId   , confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    
 .db shieldId   , confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    
 .db shieldId   , confettiId , keyId      , fullHeartId, fullHeartId, swordId    , hammerId   
 .db shieldId   , confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    
 .db shieldId   , confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    
 .db shieldId   , confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    
 .db shieldId   , confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    
 .db shieldId   , confettiId , fullHeartId, swordId    , fullHeartId, keyId      , hammerId   
 .db shieldId   , confettiId , fullHeartId, swordId    , fullHeartId, hammerId   , keyId      
 .db shieldId   , confettiId , fullHeartId, swordId    , hammerId   , fullHeartId, keyId      
 .db shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    , hammerId   
 .db shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   , swordId    
 .db shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    
 .db shieldId   , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId, swordId    
 .db shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    , keyId      
 .db shieldId   , confettiId , fullHeartId, swordId    , fullHeartId, keyId      , hammerId   
 .db shieldId   , confettiId , fullHeartId, swordId    , fullHeartId, hammerId   , keyId      
 .db shieldId   , confettiId , fullHeartId, swordId    , hammerId   , fullHeartId, keyId      
 .db shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    , hammerId   
 .db shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , hammerId   , swordId    
 .db shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    
 .db shieldId   , confettiId , fullHeartId, hammerId   , keyId      , fullHeartId, swordId    
 .db shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, swordId    , keyId      
 .db shieldId   , confettiId , hammerId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db shieldId   , confettiId , hammerId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db shieldId   , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db shieldId   , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , confettiId , swordId    
 .db fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , swordId    , hammerId   
 .db fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , hammerId   , swordId    
 .db fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, keyId      , shieldId   , hammerId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, swordId    , hammerId   
 .db fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, hammerId   , swordId    
 .db fullHeartId, keyId      , shieldId   , confettiId , hammerId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , confettiId , swordId    
 .db fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , swordId    , hammerId   
 .db fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , hammerId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , confettiId , swordId    
 .db fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , shieldId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , swordId    , hammerId   
 .db fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , hammerId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , shieldId   , swordId    
 .db fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, keyId      , hammerId   , shieldId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , confettiId , swordId    
 .db fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , shieldId   , swordId    
 .db fullHeartId, keyId      , hammerId   , confettiId , shieldId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, shieldId   , swordId    
 .db fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, swordId    , hammerId   
 .db fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, hammerId   , swordId    
 .db fullHeartId, keyId      , confettiId , shieldId   , hammerId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , swordId    , hammerId   
 .db fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , hammerId   , swordId    
 .db fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , shieldId   , swordId    
 .db fullHeartId, keyId      , confettiId , hammerId   , shieldId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, shieldId   , swordId    
 .db fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   , confettiId , swordId    
 .db fullHeartId, shieldId   , keyId      , fullHeartId, confettiId , swordId    , hammerId   
 .db fullHeartId, shieldId   , keyId      , fullHeartId, confettiId , hammerId   , swordId    
 .db fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, shieldId   , keyId      , hammerId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, shieldId   , keyId      , confettiId , fullHeartId, swordId    , hammerId   
 .db fullHeartId, shieldId   , keyId      , confettiId , fullHeartId, hammerId   , swordId    
 .db fullHeartId, shieldId   , keyId      , confettiId , hammerId   , fullHeartId, swordId    
 .db fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   , confettiId , keyId      
 .db fullHeartId, shieldId   , fullHeartId, swordId    , confettiId , keyId      , hammerId   
 .db fullHeartId, shieldId   , fullHeartId, swordId    , confettiId , hammerId   , keyId      
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , confettiId , swordId    
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , swordId    , keyId      
 .db fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , swordId    , hammerId   
 .db fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , hammerId   , swordId    
 .db fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , keyId      , swordId    
 .db fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId, confettiId , keyId      
 .db fullHeartId, shieldId   , hammerId   , swordId    , confettiId , fullHeartId, keyId      
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , confettiId , swordId    
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , keyId      , swordId    
 .db fullHeartId, shieldId   , hammerId   , confettiId , keyId      , fullHeartId, swordId    
 .db fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, keyId      , swordId    
 .db fullHeartId, shieldId   , confettiId , swordId    , fullHeartId, keyId      , hammerId   
 .db fullHeartId, shieldId   , confettiId , swordId    , fullHeartId, hammerId   , keyId      
 .db fullHeartId, shieldId   , confettiId , swordId    , hammerId   , fullHeartId, keyId      
 .db fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , swordId    , hammerId   
 .db fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , hammerId   , swordId    
 .db fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , keyId      , swordId    
 .db fullHeartId, shieldId   , confettiId , hammerId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   , confettiId , swordId    
 .db fullHeartId, fullHeartId, keyId      , shieldId   , confettiId , swordId    , hammerId   
 .db fullHeartId, fullHeartId, keyId      , shieldId   , confettiId , hammerId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   , confettiId , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , confettiId , shieldId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , confettiId , shieldId   , swordId    , hammerId   
 .db fullHeartId, fullHeartId, keyId      , confettiId , shieldId   , hammerId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , confettiId , hammerId   , shieldId   , swordId    
 .db fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   , confettiId , keyId      
 .db fullHeartId, fullHeartId, shieldId   , swordId    , confettiId , keyId      , hammerId   
 .db fullHeartId, fullHeartId, shieldId   , swordId    , confettiId , hammerId   , keyId      
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , confettiId , swordId    
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , swordId    , keyId      
 .db fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , swordId    , hammerId   
 .db fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , hammerId   , swordId    
 .db fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   , confettiId , keyId      
 .db fullHeartId, fullHeartId, hammerId   , swordId    , confettiId , shieldId   , keyId      
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , confettiId , swordId    
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , keyId      , swordId    
 .db fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , shieldId   , swordId    
 .db fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, confettiId , swordId    , shieldId   , keyId      , hammerId   
 .db fullHeartId, fullHeartId, confettiId , swordId    , shieldId   , hammerId   , keyId      
 .db fullHeartId, fullHeartId, confettiId , swordId    , hammerId   , shieldId   , keyId      
 .db fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , swordId    , hammerId   
 .db fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , hammerId   , swordId    
 .db fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , shieldId   , swordId    
 .db fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , swordId    , keyId      
 .db fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, hammerId   , keyId      , shieldId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   , confettiId , swordId    
 .db fullHeartId, hammerId   , keyId      , fullHeartId, confettiId , shieldId   , swordId    
 .db fullHeartId, hammerId   , keyId      , confettiId , shieldId   , fullHeartId, swordId    
 .db fullHeartId, hammerId   , keyId      , confettiId , fullHeartId, shieldId   , swordId    
 .db fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId, confettiId , keyId      
 .db fullHeartId, hammerId   , shieldId   , swordId    , confettiId , fullHeartId, keyId      
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , confettiId , swordId    
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , keyId      , swordId    
 .db fullHeartId, hammerId   , shieldId   , confettiId , keyId      , fullHeartId, swordId    
 .db fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, keyId      , swordId    
 .db fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   , confettiId , keyId      
 .db fullHeartId, hammerId   , fullHeartId, swordId    , confettiId , shieldId   , keyId      
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , confettiId , swordId    
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , keyId      , swordId    
 .db fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , shieldId   , swordId    
 .db fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , keyId      , swordId    
 .db fullHeartId, hammerId   , confettiId , swordId    , shieldId   , fullHeartId, keyId      
 .db fullHeartId, hammerId   , confettiId , swordId    , fullHeartId, shieldId   , keyId      
 .db fullHeartId, hammerId   , confettiId , shieldId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , shieldId   , swordId    
 .db fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , keyId      , swordId    
 .db fullHeartId, confettiId , keyId      , shieldId   , fullHeartId, swordId    , hammerId   
 .db fullHeartId, confettiId , keyId      , shieldId   , fullHeartId, hammerId   , swordId    
 .db fullHeartId, confettiId , keyId      , shieldId   , hammerId   , fullHeartId, swordId    
 .db fullHeartId, confettiId , keyId      , fullHeartId, shieldId   , swordId    , hammerId   
 .db fullHeartId, confettiId , keyId      , fullHeartId, shieldId   , hammerId   , swordId    
 .db fullHeartId, confettiId , keyId      , fullHeartId, hammerId   , shieldId   , swordId    
 .db fullHeartId, confettiId , keyId      , hammerId   , shieldId   , fullHeartId, swordId    
 .db fullHeartId, confettiId , keyId      , hammerId   , fullHeartId, shieldId   , swordId    
 .db fullHeartId, confettiId , shieldId   , swordId    , fullHeartId, keyId      , hammerId   
 .db fullHeartId, confettiId , shieldId   , swordId    , fullHeartId, hammerId   , keyId      
 .db fullHeartId, confettiId , shieldId   , swordId    , hammerId   , fullHeartId, keyId      
 .db fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , swordId    , hammerId   
 .db fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , hammerId   , swordId    
 .db fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , keyId      , swordId    
 .db fullHeartId, confettiId , shieldId   , hammerId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, confettiId , fullHeartId, swordId    , shieldId   , keyId      , hammerId   
 .db fullHeartId, confettiId , fullHeartId, swordId    , shieldId   , hammerId   , keyId      
 .db fullHeartId, confettiId , fullHeartId, swordId    , hammerId   , shieldId   , keyId      
 .db fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , swordId    , hammerId   
 .db fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , hammerId   , swordId    
 .db fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , keyId      , swordId    
 .db fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , shieldId   , swordId    
 .db fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , swordId    , keyId      
 .db fullHeartId, confettiId , hammerId   , swordId    , shieldId   , fullHeartId, keyId      
 .db fullHeartId, confettiId , hammerId   , swordId    , fullHeartId, shieldId   , keyId      
 .db fullHeartId, confettiId , hammerId   , shieldId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , shieldId   , swordId    
 .db fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , keyId      , swordId    
 .db fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , confettiId , swordId    
 .db fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , swordId    , hammerId   
 .db fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , hammerId   , swordId    
 .db fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, keyId      , shieldId   , hammerId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, swordId    , hammerId   
 .db fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, hammerId   , swordId    
 .db fullHeartId, keyId      , shieldId   , confettiId , hammerId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , confettiId , swordId    
 .db fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , swordId    , hammerId   
 .db fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , hammerId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , confettiId , swordId    
 .db fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , shieldId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , swordId    , hammerId   
 .db fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , hammerId   , swordId    
 .db fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , shieldId   , swordId    
 .db fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, keyId      , hammerId   , shieldId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , confettiId , swordId    
 .db fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , shieldId   , swordId    
 .db fullHeartId, keyId      , hammerId   , confettiId , shieldId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, shieldId   , swordId    
 .db fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, swordId    , hammerId   
 .db fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, hammerId   , swordId    
 .db fullHeartId, keyId      , confettiId , shieldId   , hammerId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , swordId    , hammerId   
 .db fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , hammerId   , swordId    
 .db fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , shieldId   , swordId    
 .db fullHeartId, keyId      , confettiId , hammerId   , shieldId   , fullHeartId, swordId    
 .db fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, shieldId   , swordId    
 .db fullHeartId, shieldId   , keyId      , fullHeartId, hammerId   , confettiId , swordId    
 .db fullHeartId, shieldId   , keyId      , fullHeartId, confettiId , swordId    , hammerId   
 .db fullHeartId, shieldId   , keyId      , fullHeartId, confettiId , hammerId   , swordId    
 .db fullHeartId, shieldId   , keyId      , hammerId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, shieldId   , keyId      , hammerId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, shieldId   , keyId      , confettiId , fullHeartId, swordId    , hammerId   
 .db fullHeartId, shieldId   , keyId      , confettiId , fullHeartId, hammerId   , swordId    
 .db fullHeartId, shieldId   , keyId      , confettiId , hammerId   , fullHeartId, swordId    
 .db fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   , confettiId , keyId      
 .db fullHeartId, shieldId   , fullHeartId, swordId    , confettiId , keyId      , hammerId   
 .db fullHeartId, shieldId   , fullHeartId, swordId    , confettiId , hammerId   , keyId      
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , confettiId , swordId    
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , swordId    , keyId      
 .db fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , swordId    , hammerId   
 .db fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , hammerId   , swordId    
 .db fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , keyId      , swordId    
 .db fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId, confettiId , keyId      
 .db fullHeartId, shieldId   , hammerId   , swordId    , confettiId , fullHeartId, keyId      
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , confettiId , swordId    
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , keyId      , swordId    
 .db fullHeartId, shieldId   , hammerId   , confettiId , keyId      , fullHeartId, swordId    
 .db fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, keyId      , swordId    
 .db fullHeartId, shieldId   , confettiId , swordId    , fullHeartId, keyId      , hammerId   
 .db fullHeartId, shieldId   , confettiId , swordId    , fullHeartId, hammerId   , keyId      
 .db fullHeartId, shieldId   , confettiId , swordId    , hammerId   , fullHeartId, keyId      
 .db fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , swordId    , hammerId   
 .db fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , hammerId   , swordId    
 .db fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , keyId      , swordId    
 .db fullHeartId, shieldId   , confettiId , hammerId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, fullHeartId, keyId      , shieldId   , hammerId   , confettiId , swordId    
 .db fullHeartId, fullHeartId, keyId      , shieldId   , confettiId , swordId    , hammerId   
 .db fullHeartId, fullHeartId, keyId      , shieldId   , confettiId , hammerId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , shieldId   , confettiId , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , confettiId , shieldId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , confettiId , shieldId   , swordId    , hammerId   
 .db fullHeartId, fullHeartId, keyId      , confettiId , shieldId   , hammerId   , swordId    
 .db fullHeartId, fullHeartId, keyId      , confettiId , hammerId   , shieldId   , swordId    
 .db fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   , confettiId , keyId      
 .db fullHeartId, fullHeartId, shieldId   , swordId    , confettiId , keyId      , hammerId   
 .db fullHeartId, fullHeartId, shieldId   , swordId    , confettiId , hammerId   , keyId      
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , confettiId , swordId    
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , swordId    , keyId      
 .db fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , swordId    , hammerId   
 .db fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , hammerId   , swordId    
 .db fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   , confettiId , keyId      
 .db fullHeartId, fullHeartId, hammerId   , swordId    , confettiId , shieldId   , keyId      
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , confettiId , swordId    
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , keyId      , swordId    
 .db fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , shieldId   , swordId    
 .db fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, confettiId , swordId    , shieldId   , keyId      , hammerId   
 .db fullHeartId, fullHeartId, confettiId , swordId    , shieldId   , hammerId   , keyId      
 .db fullHeartId, fullHeartId, confettiId , swordId    , hammerId   , shieldId   , keyId      
 .db fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , swordId    , hammerId   
 .db fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , hammerId   , swordId    
 .db fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , keyId      , swordId    
 .db fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , shieldId   , swordId    
 .db fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , swordId    , keyId      
 .db fullHeartId, hammerId   , keyId      , shieldId   , fullHeartId, confettiId , swordId    
 .db fullHeartId, hammerId   , keyId      , shieldId   , confettiId , fullHeartId, swordId    
 .db fullHeartId, hammerId   , keyId      , fullHeartId, shieldId   , confettiId , swordId    
 .db fullHeartId, hammerId   , keyId      , fullHeartId, confettiId , shieldId   , swordId    
 .db fullHeartId, hammerId   , keyId      , confettiId , shieldId   , fullHeartId, swordId    
 .db fullHeartId, hammerId   , keyId      , confettiId , fullHeartId, shieldId   , swordId    
 .db fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId, confettiId , keyId      
 .db fullHeartId, hammerId   , shieldId   , swordId    , confettiId , fullHeartId, keyId      
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , confettiId , swordId    
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , keyId      , swordId    
 .db fullHeartId, hammerId   , shieldId   , confettiId , keyId      , fullHeartId, swordId    
 .db fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, keyId      , swordId    
 .db fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   , confettiId , keyId      
 .db fullHeartId, hammerId   , fullHeartId, swordId    , confettiId , shieldId   , keyId      
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , confettiId , swordId    
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , keyId      , swordId    
 .db fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , shieldId   , swordId    
 .db fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , keyId      , swordId    
 .db fullHeartId, hammerId   , confettiId , swordId    , shieldId   , fullHeartId, keyId      
 .db fullHeartId, hammerId   , confettiId , swordId    , fullHeartId, shieldId   , keyId      
 .db fullHeartId, hammerId   , confettiId , shieldId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , shieldId   , swordId    
 .db fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , keyId      , swordId    
 .db fullHeartId, confettiId , keyId      , shieldId   , fullHeartId, swordId    , hammerId   
 .db fullHeartId, confettiId , keyId      , shieldId   , fullHeartId, hammerId   , swordId    
 .db fullHeartId, confettiId , keyId      , shieldId   , hammerId   , fullHeartId, swordId    
 .db fullHeartId, confettiId , keyId      , fullHeartId, shieldId   , swordId    , hammerId   
 .db fullHeartId, confettiId , keyId      , fullHeartId, shieldId   , hammerId   , swordId    
 .db fullHeartId, confettiId , keyId      , fullHeartId, hammerId   , shieldId   , swordId    
 .db fullHeartId, confettiId , keyId      , hammerId   , shieldId   , fullHeartId, swordId    
 .db fullHeartId, confettiId , keyId      , hammerId   , fullHeartId, shieldId   , swordId    
 .db fullHeartId, confettiId , shieldId   , swordId    , fullHeartId, keyId      , hammerId   
 .db fullHeartId, confettiId , shieldId   , swordId    , fullHeartId, hammerId   , keyId      
 .db fullHeartId, confettiId , shieldId   , swordId    , hammerId   , fullHeartId, keyId      
 .db fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , swordId    , hammerId   
 .db fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , hammerId   , swordId    
 .db fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , keyId      , swordId    
 .db fullHeartId, confettiId , shieldId   , hammerId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, confettiId , fullHeartId, swordId    , shieldId   , keyId      , hammerId   
 .db fullHeartId, confettiId , fullHeartId, swordId    , shieldId   , hammerId   , keyId      
 .db fullHeartId, confettiId , fullHeartId, swordId    , hammerId   , shieldId   , keyId      
 .db fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , swordId    , hammerId   
 .db fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , hammerId   , swordId    
 .db fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , keyId      , swordId    
 .db fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , shieldId   , swordId    
 .db fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , swordId    , keyId      
 .db fullHeartId, confettiId , hammerId   , swordId    , shieldId   , fullHeartId, keyId      
 .db fullHeartId, confettiId , hammerId   , swordId    , fullHeartId, shieldId   , keyId      
 .db fullHeartId, confettiId , hammerId   , shieldId   , keyId      , fullHeartId, swordId    
 .db fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , shieldId   , swordId    
 .db fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , keyId      , swordId    
 .db hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db hammerId   , keyId      , shieldId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db hammerId   , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    
 .db hammerId   , keyId      , shieldId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db hammerId   , keyId      , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    
 .db hammerId   , keyId      , shieldId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db hammerId   , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db hammerId   , keyId      , shieldId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db hammerId   , keyId      , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    
 .db hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    
 .db hammerId   , keyId      , fullHeartId, shieldId   , confettiId , swordId    , fullHeartId
 .db hammerId   , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    
 .db hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    
 .db hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    , shieldId   
 .db hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    
 .db hammerId   , keyId      , fullHeartId, confettiId , shieldId   , swordId    , fullHeartId
 .db hammerId   , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    
 .db hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    , shieldId   
 .db hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    
 .db hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    
 .db hammerId   , keyId      , fullHeartId, shieldId   , confettiId , swordId    , fullHeartId
 .db hammerId   , keyId      , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    
 .db hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    
 .db hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    , shieldId   
 .db hammerId   , keyId      , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    
 .db hammerId   , keyId      , fullHeartId, confettiId , shieldId   , swordId    , fullHeartId
 .db hammerId   , keyId      , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    
 .db hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    , shieldId   
 .db hammerId   , keyId      , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    
 .db hammerId   , keyId      , confettiId , shieldId   , fullHeartId, swordId    , fullHeartId
 .db hammerId   , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    
 .db hammerId   , keyId      , confettiId , shieldId   , fullHeartId, swordId    , fullHeartId
 .db hammerId   , keyId      , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    
 .db hammerId   , keyId      , confettiId , fullHeartId, shieldId   , swordId    , fullHeartId
 .db hammerId   , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    
 .db hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    , shieldId   
 .db hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    
 .db hammerId   , keyId      , confettiId , fullHeartId, shieldId   , swordId    , fullHeartId
 .db hammerId   , keyId      , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    
 .db hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    , shieldId   
 .db hammerId   , keyId      , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    
 .db hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    
 .db hammerId   , shieldId   , keyId      , fullHeartId, confettiId , swordId    , fullHeartId
 .db hammerId   , shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    
 .db hammerId   , shieldId   , keyId      , fullHeartId, fullHeartId, confettiId , swordId    
 .db hammerId   , shieldId   , keyId      , fullHeartId, confettiId , swordId    , fullHeartId
 .db hammerId   , shieldId   , keyId      , fullHeartId, confettiId , fullHeartId, swordId    
 .db hammerId   , shieldId   , keyId      , confettiId , fullHeartId, swordId    , fullHeartId
 .db hammerId   , shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    
 .db hammerId   , shieldId   , keyId      , confettiId , fullHeartId, swordId    , fullHeartId
 .db hammerId   , shieldId   , keyId      , confettiId , fullHeartId, fullHeartId, swordId    
 .db hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId, confettiId , keyId      
 .db hammerId   , shieldId   , fullHeartId, swordId    , confettiId , keyId      , fullHeartId
 .db hammerId   , shieldId   , fullHeartId, swordId    , confettiId , fullHeartId, keyId      
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId , swordId    
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    , keyId      
 .db hammerId   , shieldId   , fullHeartId, confettiId , keyId      , swordId    , fullHeartId
 .db hammerId   , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId, swordId    
 .db hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    
 .db hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    , keyId      
 .db hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId, confettiId , keyId      
 .db hammerId   , shieldId   , fullHeartId, swordId    , confettiId , keyId      , fullHeartId
 .db hammerId   , shieldId   , fullHeartId, swordId    , confettiId , fullHeartId, keyId      
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , confettiId , swordId    
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    
 .db hammerId   , shieldId   , fullHeartId, fullHeartId, confettiId , swordId    , keyId      
 .db hammerId   , shieldId   , fullHeartId, confettiId , keyId      , swordId    , fullHeartId
 .db hammerId   , shieldId   , fullHeartId, confettiId , keyId      , fullHeartId, swordId    
 .db hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    
 .db hammerId   , shieldId   , fullHeartId, confettiId , fullHeartId, swordId    , keyId      
 .db hammerId   , shieldId   , confettiId , swordId    , fullHeartId, keyId      , fullHeartId
 .db hammerId   , shieldId   , confettiId , swordId    , fullHeartId, fullHeartId, keyId      
 .db hammerId   , shieldId   , confettiId , swordId    , fullHeartId, keyId      , fullHeartId
 .db hammerId   , shieldId   , confettiId , swordId    , fullHeartId, fullHeartId, keyId      
 .db hammerId   , shieldId   , confettiId , fullHeartId, keyId      , swordId    , fullHeartId
 .db hammerId   , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId, swordId    
 .db hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    
 .db hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    , keyId      
 .db hammerId   , shieldId   , confettiId , fullHeartId, keyId      , swordId    , fullHeartId
 .db hammerId   , shieldId   , confettiId , fullHeartId, keyId      , fullHeartId, swordId    
 .db hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    
 .db hammerId   , shieldId   , confettiId , fullHeartId, fullHeartId, swordId    , keyId      
 .db hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , swordId    
 .db hammerId   , fullHeartId, keyId      , shieldId   , confettiId , swordId    , fullHeartId
 .db hammerId   , fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, swordId    
 .db hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , swordId    
 .db hammerId   , fullHeartId, keyId      , fullHeartId, confettiId , swordId    , shieldId   
 .db hammerId   , fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , swordId    
 .db hammerId   , fullHeartId, keyId      , confettiId , shieldId   , swordId    , fullHeartId
 .db hammerId   , fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, swordId    
 .db hammerId   , fullHeartId, keyId      , confettiId , fullHeartId, swordId    , shieldId   
 .db hammerId   , fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , swordId    
 .db hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId, confettiId , keyId      
 .db hammerId   , fullHeartId, shieldId   , swordId    , confettiId , keyId      , fullHeartId
 .db hammerId   , fullHeartId, shieldId   , swordId    , confettiId , fullHeartId, keyId      
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId , swordId    
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , swordId    
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    , keyId      
 .db hammerId   , fullHeartId, shieldId   , confettiId , keyId      , swordId    , fullHeartId
 .db hammerId   , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId, swordId    
 .db hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , swordId    
 .db hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    , keyId      
 .db hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   , confettiId , keyId      
 .db hammerId   , fullHeartId, fullHeartId, swordId    , confettiId , keyId      , shieldId   
 .db hammerId   , fullHeartId, fullHeartId, swordId    , confettiId , shieldId   , keyId      
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId , swordId    
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , swordId    
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    , keyId      
 .db hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    , shieldId   
 .db hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   , swordId    
 .db hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , swordId    
 .db hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    , keyId      
 .db hammerId   , fullHeartId, confettiId , swordId    , shieldId   , keyId      , fullHeartId
 .db hammerId   , fullHeartId, confettiId , swordId    , shieldId   , fullHeartId, keyId      
 .db hammerId   , fullHeartId, confettiId , swordId    , fullHeartId, keyId      , shieldId   
 .db hammerId   , fullHeartId, confettiId , swordId    , fullHeartId, shieldId   , keyId      
 .db hammerId   , fullHeartId, confettiId , shieldId   , keyId      , swordId    , fullHeartId
 .db hammerId   , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId, swordId    
 .db hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , swordId    
 .db hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    , keyId      
 .db hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    , shieldId   
 .db hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   , swordId    
 .db hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , swordId    
 .db hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    , keyId      
 .db hammerId   , fullHeartId, keyId      , shieldId   , fullHeartId, confettiId , swordId    
 .db hammerId   , fullHeartId, keyId      , shieldId   , confettiId , swordId    , fullHeartId
 .db hammerId   , fullHeartId, keyId      , shieldId   , confettiId , fullHeartId, swordId    
 .db hammerId   , fullHeartId, keyId      , fullHeartId, shieldId   , confettiId , swordId    
 .db hammerId   , fullHeartId, keyId      , fullHeartId, confettiId , swordId    , shieldId   
 .db hammerId   , fullHeartId, keyId      , fullHeartId, confettiId , shieldId   , swordId    
 .db hammerId   , fullHeartId, keyId      , confettiId , shieldId   , swordId    , fullHeartId
 .db hammerId   , fullHeartId, keyId      , confettiId , shieldId   , fullHeartId, swordId    
 .db hammerId   , fullHeartId, keyId      , confettiId , fullHeartId, swordId    , shieldId   
 .db hammerId   , fullHeartId, keyId      , confettiId , fullHeartId, shieldId   , swordId    
 .db hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId, confettiId , keyId      
 .db hammerId   , fullHeartId, shieldId   , swordId    , confettiId , keyId      , fullHeartId
 .db hammerId   , fullHeartId, shieldId   , swordId    , confettiId , fullHeartId, keyId      
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , confettiId , swordId    
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , keyId      , swordId    
 .db hammerId   , fullHeartId, shieldId   , fullHeartId, confettiId , swordId    , keyId      
 .db hammerId   , fullHeartId, shieldId   , confettiId , keyId      , swordId    , fullHeartId
 .db hammerId   , fullHeartId, shieldId   , confettiId , keyId      , fullHeartId, swordId    
 .db hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, keyId      , swordId    
 .db hammerId   , fullHeartId, shieldId   , confettiId , fullHeartId, swordId    , keyId      
 .db hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   , confettiId , keyId      
 .db hammerId   , fullHeartId, fullHeartId, swordId    , confettiId , keyId      , shieldId   
 .db hammerId   , fullHeartId, fullHeartId, swordId    , confettiId , shieldId   , keyId      
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , confettiId , swordId    
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , keyId      , swordId    
 .db hammerId   , fullHeartId, fullHeartId, shieldId   , confettiId , swordId    , keyId      
 .db hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , swordId    , shieldId   
 .db hammerId   , fullHeartId, fullHeartId, confettiId , keyId      , shieldId   , swordId    
 .db hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , keyId      , swordId    
 .db hammerId   , fullHeartId, fullHeartId, confettiId , shieldId   , swordId    , keyId      
 .db hammerId   , fullHeartId, confettiId , swordId    , shieldId   , keyId      , fullHeartId
 .db hammerId   , fullHeartId, confettiId , swordId    , shieldId   , fullHeartId, keyId      
 .db hammerId   , fullHeartId, confettiId , swordId    , fullHeartId, keyId      , shieldId   
 .db hammerId   , fullHeartId, confettiId , swordId    , fullHeartId, shieldId   , keyId      
 .db hammerId   , fullHeartId, confettiId , shieldId   , keyId      , swordId    , fullHeartId
 .db hammerId   , fullHeartId, confettiId , shieldId   , keyId      , fullHeartId, swordId    
 .db hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, keyId      , swordId    
 .db hammerId   , fullHeartId, confettiId , shieldId   , fullHeartId, swordId    , keyId      
 .db hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , swordId    , shieldId   
 .db hammerId   , fullHeartId, confettiId , fullHeartId, keyId      , shieldId   , swordId    
 .db hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , keyId      , swordId    
 .db hammerId   , fullHeartId, confettiId , fullHeartId, shieldId   , swordId    , keyId      
 .db hammerId   , confettiId , keyId      , shieldId   , fullHeartId, swordId    , fullHeartId
 .db hammerId   , confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    
 .db hammerId   , confettiId , keyId      , shieldId   , fullHeartId, swordId    , fullHeartId
 .db hammerId   , confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    
 .db hammerId   , confettiId , keyId      , fullHeartId, shieldId   , swordId    , fullHeartId
 .db hammerId   , confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    
 .db hammerId   , confettiId , keyId      , fullHeartId, fullHeartId, swordId    , shieldId   
 .db hammerId   , confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    
 .db hammerId   , confettiId , keyId      , fullHeartId, shieldId   , swordId    , fullHeartId
 .db hammerId   , confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    
 .db hammerId   , confettiId , keyId      , fullHeartId, fullHeartId, swordId    , shieldId   
 .db hammerId   , confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    
 .db hammerId   , confettiId , shieldId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db hammerId   , confettiId , shieldId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db hammerId   , confettiId , shieldId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db hammerId   , confettiId , shieldId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db hammerId   , confettiId , shieldId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db hammerId   , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db hammerId   , confettiId , shieldId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db hammerId   , confettiId , shieldId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db hammerId   , confettiId , shieldId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db hammerId   , confettiId , fullHeartId, swordId    , shieldId   , keyId      , fullHeartId
 .db hammerId   , confettiId , fullHeartId, swordId    , shieldId   , fullHeartId, keyId      
 .db hammerId   , confettiId , fullHeartId, swordId    , fullHeartId, keyId      , shieldId   
 .db hammerId   , confettiId , fullHeartId, swordId    , fullHeartId, shieldId   , keyId      
 .db hammerId   , confettiId , fullHeartId, shieldId   , keyId      , swordId    , fullHeartId
 .db hammerId   , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId, swordId    
 .db hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    
 .db hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    , keyId      
 .db hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    , shieldId   
 .db hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   , swordId    
 .db hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    
 .db hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    , keyId      
 .db hammerId   , confettiId , fullHeartId, swordId    , shieldId   , keyId      , fullHeartId
 .db hammerId   , confettiId , fullHeartId, swordId    , shieldId   , fullHeartId, keyId      
 .db hammerId   , confettiId , fullHeartId, swordId    , fullHeartId, keyId      , shieldId   
 .db hammerId   , confettiId , fullHeartId, swordId    , fullHeartId, shieldId   , keyId      
 .db hammerId   , confettiId , fullHeartId, shieldId   , keyId      , swordId    , fullHeartId
 .db hammerId   , confettiId , fullHeartId, shieldId   , keyId      , fullHeartId, swordId    
 .db hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    
 .db hammerId   , confettiId , fullHeartId, shieldId   , fullHeartId, swordId    , keyId      
 .db hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , swordId    , shieldId   
 .db hammerId   , confettiId , fullHeartId, fullHeartId, keyId      , shieldId   , swordId    
 .db hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    
 .db hammerId   , confettiId , fullHeartId, fullHeartId, shieldId   , swordId    , keyId      
 .db confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   
 .db confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    
 .db confettiId , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    
 .db confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    , hammerId   
 .db confettiId , keyId      , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    
 .db confettiId , keyId      , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    
 .db confettiId , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , keyId      , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   
 .db confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    
 .db confettiId , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    
 .db confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   
 .db confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    
 .db confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    
 .db confettiId , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    
 .db confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    
 .db confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    , hammerId   
 .db confettiId , keyId      , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    
 .db confettiId , keyId      , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    
 .db confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    , hammerId   
 .db confettiId , keyId      , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    
 .db confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    
 .db confettiId , keyId      , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    
 .db confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    
 .db confettiId , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , keyId      , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    
 .db confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    
 .db confettiId , keyId      , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    
 .db confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    
 .db confettiId , shieldId   , keyId      , fullHeartId, fullHeartId, swordId    , hammerId   
 .db confettiId , shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    
 .db confettiId , shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    
 .db confettiId , shieldId   , keyId      , fullHeartId, fullHeartId, swordId    , hammerId   
 .db confettiId , shieldId   , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    
 .db confettiId , shieldId   , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    
 .db confettiId , shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , shieldId   , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , shieldId   , fullHeartId, swordId    , fullHeartId, keyId      , hammerId   
 .db confettiId , shieldId   , fullHeartId, swordId    , fullHeartId, hammerId   , keyId      
 .db confettiId , shieldId   , fullHeartId, swordId    , hammerId   , fullHeartId, keyId      
 .db confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    , hammerId   
 .db confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   , swordId    
 .db confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    
 .db confettiId , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId, swordId    
 .db confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    , keyId      
 .db confettiId , shieldId   , fullHeartId, swordId    , fullHeartId, keyId      , hammerId   
 .db confettiId , shieldId   , fullHeartId, swordId    , fullHeartId, hammerId   , keyId      
 .db confettiId , shieldId   , fullHeartId, swordId    , hammerId   , fullHeartId, keyId      
 .db confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    , hammerId   
 .db confettiId , shieldId   , fullHeartId, fullHeartId, keyId      , hammerId   , swordId    
 .db confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    
 .db confettiId , shieldId   , fullHeartId, hammerId   , keyId      , fullHeartId, swordId    
 .db confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, swordId    , keyId      
 .db confettiId , shieldId   , hammerId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db confettiId , shieldId   , hammerId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db confettiId , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db confettiId , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db confettiId , fullHeartId, keyId      , shieldId   , fullHeartId, swordId    , hammerId   
 .db confettiId , fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , swordId    
 .db confettiId , fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, swordId    
 .db confettiId , fullHeartId, keyId      , fullHeartId, shieldId   , swordId    , hammerId   
 .db confettiId , fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , swordId    
 .db confettiId , fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , swordId    
 .db confettiId , fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, swordId    
 .db confettiId , fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , swordId    
 .db confettiId , fullHeartId, shieldId   , swordId    , fullHeartId, keyId      , hammerId   
 .db confettiId , fullHeartId, shieldId   , swordId    , fullHeartId, hammerId   , keyId      
 .db confettiId , fullHeartId, shieldId   , swordId    , hammerId   , fullHeartId, keyId      
 .db confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    , hammerId   
 .db confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   , swordId    
 .db confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , swordId    
 .db confettiId , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId, swordId    
 .db confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    , keyId      
 .db confettiId , fullHeartId, fullHeartId, swordId    , shieldId   , keyId      , hammerId   
 .db confettiId , fullHeartId, fullHeartId, swordId    , shieldId   , hammerId   , keyId      
 .db confettiId , fullHeartId, fullHeartId, swordId    , hammerId   , shieldId   , keyId      
 .db confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    , hammerId   
 .db confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   , swordId    
 .db confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , swordId    
 .db confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   , swordId    
 .db confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    , keyId      
 .db confettiId , fullHeartId, hammerId   , swordId    , shieldId   , fullHeartId, keyId      
 .db confettiId , fullHeartId, hammerId   , swordId    , fullHeartId, shieldId   , keyId      
 .db confettiId , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId, swordId    
 .db confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , swordId    
 .db confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   , swordId    
 .db confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , swordId    
 .db confettiId , fullHeartId, keyId      , shieldId   , fullHeartId, swordId    , hammerId   
 .db confettiId , fullHeartId, keyId      , shieldId   , fullHeartId, hammerId   , swordId    
 .db confettiId , fullHeartId, keyId      , shieldId   , hammerId   , fullHeartId, swordId    
 .db confettiId , fullHeartId, keyId      , fullHeartId, shieldId   , swordId    , hammerId   
 .db confettiId , fullHeartId, keyId      , fullHeartId, shieldId   , hammerId   , swordId    
 .db confettiId , fullHeartId, keyId      , fullHeartId, hammerId   , shieldId   , swordId    
 .db confettiId , fullHeartId, keyId      , hammerId   , shieldId   , fullHeartId, swordId    
 .db confettiId , fullHeartId, keyId      , hammerId   , fullHeartId, shieldId   , swordId    
 .db confettiId , fullHeartId, shieldId   , swordId    , fullHeartId, keyId      , hammerId   
 .db confettiId , fullHeartId, shieldId   , swordId    , fullHeartId, hammerId   , keyId      
 .db confettiId , fullHeartId, shieldId   , swordId    , hammerId   , fullHeartId, keyId      
 .db confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    , hammerId   
 .db confettiId , fullHeartId, shieldId   , fullHeartId, keyId      , hammerId   , swordId    
 .db confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , keyId      , swordId    
 .db confettiId , fullHeartId, shieldId   , hammerId   , keyId      , fullHeartId, swordId    
 .db confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, swordId    , keyId      
 .db confettiId , fullHeartId, fullHeartId, swordId    , shieldId   , keyId      , hammerId   
 .db confettiId , fullHeartId, fullHeartId, swordId    , shieldId   , hammerId   , keyId      
 .db confettiId , fullHeartId, fullHeartId, swordId    , hammerId   , shieldId   , keyId      
 .db confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    , hammerId   
 .db confettiId , fullHeartId, fullHeartId, shieldId   , keyId      , hammerId   , swordId    
 .db confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , keyId      , swordId    
 .db confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , shieldId   , swordId    
 .db confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , swordId    , keyId      
 .db confettiId , fullHeartId, hammerId   , swordId    , shieldId   , fullHeartId, keyId      
 .db confettiId , fullHeartId, hammerId   , swordId    , fullHeartId, shieldId   , keyId      
 .db confettiId , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId, swordId    
 .db confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, keyId      , swordId    
 .db confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   , swordId    
 .db confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , keyId      , swordId    
 .db confettiId , hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , hammerId   , keyId      , shieldId   , fullHeartId, fullHeartId, swordId    
 .db confettiId , hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    
 .db confettiId , hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    
 .db confettiId , hammerId   , keyId      , fullHeartId, shieldId   , fullHeartId, swordId    
 .db confettiId , hammerId   , keyId      , fullHeartId, fullHeartId, shieldId   , swordId    
 .db confettiId , hammerId   , shieldId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db confettiId , hammerId   , shieldId   , swordId    , fullHeartId, fullHeartId, keyId      
 .db confettiId , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db confettiId , hammerId   , shieldId   , fullHeartId, keyId      , fullHeartId, swordId    
 .db confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, keyId      , swordId    
 .db confettiId , hammerId   , fullHeartId, swordId    , shieldId   , fullHeartId, keyId      
 .db confettiId , hammerId   , fullHeartId, swordId    , fullHeartId, shieldId   , keyId      
 .db confettiId , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId, swordId    
 .db confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    
 .db confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   , swordId    
 .db confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    
 .db confettiId , hammerId   , fullHeartId, swordId    , shieldId   , fullHeartId, keyId      
 .db confettiId , hammerId   , fullHeartId, swordId    , fullHeartId, shieldId   , keyId      
 .db confettiId , hammerId   , fullHeartId, shieldId   , keyId      , fullHeartId, swordId    
 .db confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, keyId      , swordId    
 .db confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , shieldId   , swordId    
 .db confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , keyId      , swordId    
 .db keyId      , shieldId   , fullHeartId, confettiId , hammerId   , swordId    , fullHeartId
 .db keyId      , shieldId   , fullHeartId, confettiId , hammerId   , swordId    , fullHeartId
 .db keyId      , shieldId   , hammerId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db keyId      , shieldId   , hammerId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db keyId      , shieldId   , hammerId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db keyId      , shieldId   , hammerId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db keyId      , shieldId   , confettiId , fullHeartId, hammerId   , swordId    , fullHeartId
 .db keyId      , shieldId   , confettiId , fullHeartId, hammerId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, shieldId   , confettiId , hammerId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    , shieldId   
 .db keyId      , fullHeartId, hammerId   , shieldId   , confettiId , swordId    , fullHeartId
 .db keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    , shieldId   
 .db keyId      , fullHeartId, hammerId   , confettiId , shieldId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    , shieldId   
 .db keyId      , fullHeartId, confettiId , shieldId   , hammerId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    , shieldId   
 .db keyId      , fullHeartId, shieldId   , confettiId , hammerId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    , shieldId   
 .db keyId      , fullHeartId, hammerId   , shieldId   , confettiId , swordId    , fullHeartId
 .db keyId      , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    , shieldId   
 .db keyId      , fullHeartId, hammerId   , confettiId , shieldId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    , shieldId   
 .db keyId      , fullHeartId, confettiId , shieldId   , hammerId   , swordId    , fullHeartId
 .db keyId      , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    , shieldId   
 .db keyId      , hammerId   , shieldId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db keyId      , hammerId   , shieldId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db keyId      , hammerId   , shieldId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db keyId      , hammerId   , shieldId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db keyId      , hammerId   , fullHeartId, shieldId   , confettiId , swordId    , fullHeartId
 .db keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    , shieldId   
 .db keyId      , hammerId   , fullHeartId, confettiId , shieldId   , swordId    , fullHeartId
 .db keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    , shieldId   
 .db keyId      , hammerId   , fullHeartId, shieldId   , confettiId , swordId    , fullHeartId
 .db keyId      , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    , shieldId   
 .db keyId      , hammerId   , fullHeartId, confettiId , shieldId   , swordId    , fullHeartId
 .db keyId      , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    , shieldId   
 .db keyId      , hammerId   , confettiId , shieldId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , hammerId   , confettiId , shieldId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , hammerId   , confettiId , fullHeartId, shieldId   , swordId    , fullHeartId
 .db keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    , shieldId   
 .db keyId      , hammerId   , confettiId , fullHeartId, shieldId   , swordId    , fullHeartId
 .db keyId      , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    , shieldId   
 .db keyId      , confettiId , shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId
 .db keyId      , confettiId , shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId
 .db keyId      , confettiId , fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId
 .db keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   
 .db keyId      , confettiId , fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId
 .db keyId      , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   
 .db keyId      , confettiId , hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , confettiId , hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId
 .db keyId      , confettiId , hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId
 .db keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   
 .db keyId      , confettiId , hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId
 .db keyId      , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   
 .db swordId    , shieldId   , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId
 .db swordId    , shieldId   , fullHeartId, hammerId   , confettiId , keyId      , fullHeartId
 .db swordId    , shieldId   , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , shieldId   , confettiId , hammerId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , fullHeartId, shieldId   , hammerId   , confettiId , keyId      , fullHeartId
 .db swordId    , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , shieldId   
 .db swordId    , fullHeartId, confettiId , hammerId   , shieldId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , shieldId   
 .db swordId    , fullHeartId, shieldId   , hammerId   , confettiId , keyId      , fullHeartId
 .db swordId    , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , shieldId   
 .db swordId    , fullHeartId, confettiId , hammerId   , shieldId   , keyId      , fullHeartId
 .db swordId    , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , shieldId   
 .db swordId    , confettiId , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , confettiId , shieldId   , hammerId   , fullHeartId, keyId      , fullHeartId
 .db swordId    , confettiId , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId
 .db swordId    , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   
 .db swordId    , confettiId , fullHeartId, hammerId   , shieldId   , keyId      , fullHeartId
 .db swordId    , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , shieldId   
 .db shieldId   , keyId      , fullHeartId, hammerId   , confettiId , swordId    , fullHeartId
 .db shieldId   , keyId      , fullHeartId, confettiId , hammerId   , swordId    , fullHeartId
 .db shieldId   , keyId      , fullHeartId, hammerId   , confettiId , swordId    , fullHeartId
 .db shieldId   , keyId      , fullHeartId, confettiId , hammerId   , swordId    , fullHeartId
 .db shieldId   , keyId      , hammerId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db shieldId   , keyId      , hammerId   , fullHeartId, confettiId , swordId    , fullHeartId
 .db shieldId   , keyId      , hammerId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db shieldId   , keyId      , hammerId   , confettiId , fullHeartId, swordId    , fullHeartId
 .db shieldId   , keyId      , confettiId , fullHeartId, hammerId   , swordId    , fullHeartId
 .db shieldId   , keyId      , confettiId , fullHeartId, hammerId   , swordId    , fullHeartId
 .db shieldId   , keyId      , confettiId , hammerId   , fullHeartId, swordId    , fullHeartId
 .db shieldId   , keyId      , confettiId , hammerId   , fullHeartId, swordId    , fullHeartId
 .db shieldId   , fullHeartId, keyId      , hammerId   , confettiId , swordId    , fullHeartId
 .db shieldId   , fullHeartId, keyId      , confettiId , hammerId   , swordId    , fullHeartId
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , swordId    
 .db shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    , keyId      
 .db shieldId   , fullHeartId, hammerId   , swordId    , confettiId , keyId      , fullHeartId
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    , keyId      
 .db shieldId   , fullHeartId, hammerId   , confettiId , keyId      , swordId    , fullHeartId
 .db shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    , keyId      
 .db shieldId   , fullHeartId, confettiId , swordId    , hammerId   , keyId      , fullHeartId
 .db shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    , keyId      
 .db shieldId   , fullHeartId, confettiId , hammerId   , keyId      , swordId    , fullHeartId
 .db shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , swordId    
 .db shieldId   , fullHeartId, keyId      , hammerId   , confettiId , swordId    , fullHeartId
 .db shieldId   , fullHeartId, keyId      , confettiId , hammerId   , swordId    , fullHeartId
 .db shieldId   , fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , swordId    
 .db shieldId   , fullHeartId, fullHeartId, confettiId , hammerId   , swordId    , keyId      
 .db shieldId   , fullHeartId, hammerId   , swordId    , confettiId , keyId      , fullHeartId
 .db shieldId   , fullHeartId, hammerId   , fullHeartId, confettiId , swordId    , keyId      
 .db shieldId   , fullHeartId, hammerId   , confettiId , keyId      , swordId    , fullHeartId
 .db shieldId   , fullHeartId, hammerId   , confettiId , fullHeartId, swordId    , keyId      
 .db shieldId   , fullHeartId, confettiId , swordId    , hammerId   , keyId      , fullHeartId
 .db shieldId   , fullHeartId, confettiId , fullHeartId, hammerId   , swordId    , keyId      
 .db shieldId   , fullHeartId, confettiId , hammerId   , keyId      , swordId    , fullHeartId
 .db shieldId   , fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , swordId    
 .db shieldId   , hammerId   , keyId      , fullHeartId, confettiId , swordId    , fullHeartId
 .db shieldId   , hammerId   , keyId      , fullHeartId, confettiId , swordId    , fullHeartId
 .db shieldId   , hammerId   , keyId      , confettiId , fullHeartId, swordId    , fullHeartId
 .db shieldId   , hammerId   , keyId      , confettiId , fullHeartId, swordId    , fullHeartId
 .db shieldId   , hammerId   , fullHeartId, swordId    , confettiId , keyId      , fullHeartId
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    , keyId      
 .db shieldId   , hammerId   , fullHeartId, confettiId , keyId      , swordId    , fullHeartId
 .db shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    , keyId      
 .db shieldId   , hammerId   , fullHeartId, swordId    , confettiId , keyId      , fullHeartId
 .db shieldId   , hammerId   , fullHeartId, fullHeartId, confettiId , swordId    , keyId      
 .db shieldId   , hammerId   , fullHeartId, confettiId , keyId      , swordId    , fullHeartId
 .db shieldId   , hammerId   , fullHeartId, confettiId , fullHeartId, swordId    , keyId      
 .db shieldId   , hammerId   , confettiId , swordId    , fullHeartId, keyId      , fullHeartId
 .db shieldId   , hammerId   , confettiId , swordId    , fullHeartId, keyId      , fullHeartId
 .db shieldId   , hammerId   , confettiId , fullHeartId, keyId      , swordId    , fullHeartId
 .db shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    , keyId      
 .db shieldId   , hammerId   , confettiId , fullHeartId, keyId      , swordId    , fullHeartId
 .db shieldId   , hammerId   , confettiId , fullHeartId, fullHeartId, swordId    , keyId      
 .db shieldId   , confettiId , keyId      , fullHeartId, hammerId   , swordId    , fullHeartId
 .db shieldId   , confettiId , keyId      , fullHeartId, hammerId   , swordId    , fullHeartId
 .db shieldId   , confettiId , keyId      , hammerId   , fullHeartId, swordId    , fullHeartId
 .db shieldId   , confettiId , keyId      , hammerId   , fullHeartId, swordId    , fullHeartId
 .db shieldId   , confettiId , fullHeartId, swordId    , hammerId   , keyId      , fullHeartId
 .db shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    , keyId      
 .db shieldId   , confettiId , fullHeartId, hammerId   , keyId      , swordId    , fullHeartId
 .db shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    
 .db shieldId   , confettiId , fullHeartId, swordId    , hammerId   , keyId      , fullHeartId
 .db shieldId   , confettiId , fullHeartId, fullHeartId, hammerId   , swordId    , keyId      
 .db shieldId   , confettiId , fullHeartId, hammerId   , keyId      , swordId    , fullHeartId
 .db shieldId   , confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    
 .db shieldId   , confettiId , hammerId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db shieldId   , confettiId , hammerId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db shieldId   , confettiId , hammerId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db shieldId   , confettiId , hammerId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db shieldId   , confettiId , hammerId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db fullHeartId, keyId      , shieldId   , hammerId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, keyId      , shieldId   , confettiId , hammerId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , swordId    , shieldId   
 .db fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , swordId    , shieldId   
 .db fullHeartId, keyId      , hammerId   , shieldId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , swordId    , shieldId   
 .db fullHeartId, keyId      , hammerId   , confettiId , shieldId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, swordId    , shieldId   
 .db fullHeartId, keyId      , confettiId , shieldId   , hammerId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , swordId    , shieldId   
 .db fullHeartId, keyId      , confettiId , hammerId   , shieldId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, swordId    , shieldId   
 .db fullHeartId, shieldId   , keyId      , hammerId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, shieldId   , keyId      , confettiId , hammerId   , swordId    , fullHeartId
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , keyId      , swordId    
 .db fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , swordId    , keyId      
 .db fullHeartId, shieldId   , hammerId   , swordId    , confettiId , keyId      , fullHeartId
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , swordId    , keyId      
 .db fullHeartId, shieldId   , hammerId   , confettiId , keyId      , swordId    , fullHeartId
 .db fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, swordId    , keyId      
 .db fullHeartId, shieldId   , confettiId , swordId    , hammerId   , keyId      , fullHeartId
 .db fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , swordId    , keyId      
 .db fullHeartId, shieldId   , confettiId , hammerId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , confettiId , swordId    , shieldId   
 .db fullHeartId, fullHeartId, keyId      , confettiId , hammerId   , swordId    , shieldId   
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , keyId      , swordId    
 .db fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, hammerId   , swordId    , confettiId , keyId      , shieldId   
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , swordId    , keyId      
 .db fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , swordId    , shieldId   
 .db fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, confettiId , swordId    , hammerId   , keyId      , shieldId   
 .db fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , swordId    , shieldId   
 .db fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , keyId      , swordId    
 .db fullHeartId, hammerId   , keyId      , shieldId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, hammerId   , keyId      , fullHeartId, confettiId , swordId    , shieldId   
 .db fullHeartId, hammerId   , keyId      , confettiId , shieldId   , swordId    , fullHeartId
 .db fullHeartId, hammerId   , keyId      , confettiId , fullHeartId, swordId    , shieldId   
 .db fullHeartId, hammerId   , shieldId   , swordId    , confettiId , keyId      , fullHeartId
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , swordId    , keyId      
 .db fullHeartId, hammerId   , shieldId   , confettiId , keyId      , swordId    , fullHeartId
 .db fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, swordId    , keyId      
 .db fullHeartId, hammerId   , fullHeartId, swordId    , confettiId , keyId      , shieldId   
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , swordId    , keyId      
 .db fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , swordId    , shieldId   
 .db fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , swordId    , keyId      
 .db fullHeartId, hammerId   , confettiId , swordId    , shieldId   , keyId      , fullHeartId
 .db fullHeartId, hammerId   , confettiId , swordId    , fullHeartId, keyId      , shieldId   
 .db fullHeartId, hammerId   , confettiId , shieldId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , swordId    , shieldId   
 .db fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , swordId    , keyId      
 .db fullHeartId, confettiId , keyId      , shieldId   , hammerId   , swordId    , fullHeartId
 .db fullHeartId, confettiId , keyId      , fullHeartId, hammerId   , swordId    , shieldId   
 .db fullHeartId, confettiId , keyId      , hammerId   , shieldId   , swordId    , fullHeartId
 .db fullHeartId, confettiId , keyId      , hammerId   , fullHeartId, swordId    , shieldId   
 .db fullHeartId, confettiId , shieldId   , swordId    , hammerId   , keyId      , fullHeartId
 .db fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , swordId    , keyId      
 .db fullHeartId, confettiId , shieldId   , hammerId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, confettiId , fullHeartId, swordId    , hammerId   , keyId      , shieldId   
 .db fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , swordId    , keyId      
 .db fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , swordId    , shieldId   
 .db fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , keyId      , swordId    
 .db fullHeartId, confettiId , hammerId   , swordId    , shieldId   , keyId      , fullHeartId
 .db fullHeartId, confettiId , hammerId   , swordId    , fullHeartId, keyId      , shieldId   
 .db fullHeartId, confettiId , hammerId   , shieldId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , swordId    , shieldId   
 .db fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , swordId    , keyId      
 .db fullHeartId, keyId      , shieldId   , hammerId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, keyId      , shieldId   , confettiId , hammerId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , fullHeartId, hammerId   , confettiId , swordId    , shieldId   
 .db fullHeartId, keyId      , fullHeartId, confettiId , hammerId   , swordId    , shieldId   
 .db fullHeartId, keyId      , hammerId   , shieldId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, keyId      , hammerId   , fullHeartId, confettiId , swordId    , shieldId   
 .db fullHeartId, keyId      , hammerId   , confettiId , shieldId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , hammerId   , confettiId , fullHeartId, swordId    , shieldId   
 .db fullHeartId, keyId      , confettiId , shieldId   , hammerId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , confettiId , fullHeartId, hammerId   , swordId    , shieldId   
 .db fullHeartId, keyId      , confettiId , hammerId   , shieldId   , swordId    , fullHeartId
 .db fullHeartId, keyId      , confettiId , hammerId   , fullHeartId, swordId    , shieldId   
 .db fullHeartId, shieldId   , keyId      , hammerId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, shieldId   , keyId      , confettiId , hammerId   , swordId    , fullHeartId
 .db fullHeartId, shieldId   , fullHeartId, hammerId   , confettiId , keyId      , swordId    
 .db fullHeartId, shieldId   , fullHeartId, confettiId , hammerId   , swordId    , keyId      
 .db fullHeartId, shieldId   , hammerId   , swordId    , confettiId , keyId      , fullHeartId
 .db fullHeartId, shieldId   , hammerId   , fullHeartId, confettiId , swordId    , keyId      
 .db fullHeartId, shieldId   , hammerId   , confettiId , keyId      , swordId    , fullHeartId
 .db fullHeartId, shieldId   , hammerId   , confettiId , fullHeartId, swordId    , keyId      
 .db fullHeartId, shieldId   , confettiId , swordId    , hammerId   , keyId      , fullHeartId
 .db fullHeartId, shieldId   , confettiId , fullHeartId, hammerId   , swordId    , keyId      
 .db fullHeartId, shieldId   , confettiId , hammerId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, shieldId   , confettiId , hammerId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, fullHeartId, keyId      , hammerId   , confettiId , swordId    , shieldId   
 .db fullHeartId, fullHeartId, keyId      , confettiId , hammerId   , swordId    , shieldId   
 .db fullHeartId, fullHeartId, shieldId   , hammerId   , confettiId , keyId      , swordId    
 .db fullHeartId, fullHeartId, shieldId   , confettiId , hammerId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, hammerId   , swordId    , confettiId , keyId      , shieldId   
 .db fullHeartId, fullHeartId, hammerId   , shieldId   , confettiId , swordId    , keyId      
 .db fullHeartId, fullHeartId, hammerId   , confettiId , keyId      , swordId    , shieldId   
 .db fullHeartId, fullHeartId, hammerId   , confettiId , shieldId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, confettiId , swordId    , hammerId   , keyId      , shieldId   
 .db fullHeartId, fullHeartId, confettiId , shieldId   , hammerId   , swordId    , keyId      
 .db fullHeartId, fullHeartId, confettiId , hammerId   , keyId      , swordId    , shieldId   
 .db fullHeartId, fullHeartId, confettiId , hammerId   , shieldId   , keyId      , swordId    
 .db fullHeartId, hammerId   , keyId      , shieldId   , confettiId , swordId    , fullHeartId
 .db fullHeartId, hammerId   , keyId      , fullHeartId, confettiId , swordId    , shieldId   
 .db fullHeartId, hammerId   , keyId      , confettiId , shieldId   , swordId    , fullHeartId
 .db fullHeartId, hammerId   , keyId      , confettiId , fullHeartId, swordId    , shieldId   
 .db fullHeartId, hammerId   , shieldId   , swordId    , confettiId , keyId      , fullHeartId
 .db fullHeartId, hammerId   , shieldId   , fullHeartId, confettiId , swordId    , keyId      
 .db fullHeartId, hammerId   , shieldId   , confettiId , keyId      , swordId    , fullHeartId
 .db fullHeartId, hammerId   , shieldId   , confettiId , fullHeartId, swordId    , keyId      
 .db fullHeartId, hammerId   , fullHeartId, swordId    , confettiId , keyId      , shieldId   
 .db fullHeartId, hammerId   , fullHeartId, shieldId   , confettiId , swordId    , keyId      
 .db fullHeartId, hammerId   , fullHeartId, confettiId , keyId      , swordId    , shieldId   
 .db fullHeartId, hammerId   , fullHeartId, confettiId , shieldId   , swordId    , keyId      
 .db fullHeartId, hammerId   , confettiId , swordId    , shieldId   , keyId      , fullHeartId
 .db fullHeartId, hammerId   , confettiId , swordId    , fullHeartId, keyId      , shieldId   
 .db fullHeartId, hammerId   , confettiId , shieldId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, hammerId   , confettiId , shieldId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, hammerId   , confettiId , fullHeartId, keyId      , swordId    , shieldId   
 .db fullHeartId, hammerId   , confettiId , fullHeartId, shieldId   , swordId    , keyId      
 .db fullHeartId, confettiId , keyId      , shieldId   , hammerId   , swordId    , fullHeartId
 .db fullHeartId, confettiId , keyId      , fullHeartId, hammerId   , swordId    , shieldId   
 .db fullHeartId, confettiId , keyId      , hammerId   , shieldId   , swordId    , fullHeartId
 .db fullHeartId, confettiId , keyId      , hammerId   , fullHeartId, swordId    , shieldId   
 .db fullHeartId, confettiId , shieldId   , swordId    , hammerId   , keyId      , fullHeartId
 .db fullHeartId, confettiId , shieldId   , fullHeartId, hammerId   , swordId    , keyId      
 .db fullHeartId, confettiId , shieldId   , hammerId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, confettiId , shieldId   , hammerId   , fullHeartId, keyId      , swordId    
 .db fullHeartId, confettiId , fullHeartId, swordId    , hammerId   , keyId      , shieldId   
 .db fullHeartId, confettiId , fullHeartId, shieldId   , hammerId   , swordId    , keyId      
 .db fullHeartId, confettiId , fullHeartId, hammerId   , keyId      , swordId    , shieldId   
 .db fullHeartId, confettiId , fullHeartId, hammerId   , shieldId   , keyId      , swordId    
 .db fullHeartId, confettiId , hammerId   , swordId    , shieldId   , keyId      , fullHeartId
 .db fullHeartId, confettiId , hammerId   , swordId    , fullHeartId, keyId      , shieldId   
 .db fullHeartId, confettiId , hammerId   , shieldId   , keyId      , swordId    , fullHeartId
 .db fullHeartId, confettiId , hammerId   , shieldId   , fullHeartId, swordId    , keyId      
 .db fullHeartId, confettiId , hammerId   , fullHeartId, keyId      , swordId    , shieldId   
 .db fullHeartId, confettiId , hammerId   , fullHeartId, shieldId   , swordId    , keyId      
 .db confettiId , keyId      , shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId
 .db confettiId , keyId      , shieldId   , fullHeartId, hammerId   , swordId    , fullHeartId
 .db confettiId , keyId      , shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , keyId      , shieldId   , hammerId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , keyId      , fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId
 .db confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   
 .db confettiId , keyId      , fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId
 .db confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   
 .db confettiId , keyId      , fullHeartId, shieldId   , hammerId   , swordId    , fullHeartId
 .db confettiId , keyId      , fullHeartId, fullHeartId, hammerId   , swordId    , shieldId   
 .db confettiId , keyId      , fullHeartId, hammerId   , shieldId   , swordId    , fullHeartId
 .db confettiId , keyId      , fullHeartId, hammerId   , fullHeartId, swordId    , shieldId   
 .db confettiId , keyId      , hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , keyId      , hammerId   , shieldId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , keyId      , hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId
 .db confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   
 .db confettiId , keyId      , hammerId   , fullHeartId, shieldId   , swordId    , fullHeartId
 .db confettiId , keyId      , hammerId   , fullHeartId, fullHeartId, swordId    , shieldId   
 .db confettiId , shieldId   , keyId      , fullHeartId, hammerId   , swordId    , fullHeartId
 .db confettiId , shieldId   , keyId      , fullHeartId, hammerId   , swordId    , fullHeartId
 .db confettiId , shieldId   , keyId      , hammerId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , shieldId   , keyId      , hammerId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , shieldId   , fullHeartId, swordId    , hammerId   , keyId      , fullHeartId
 .db confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    , keyId      
 .db confettiId , shieldId   , fullHeartId, hammerId   , keyId      , swordId    , fullHeartId
 .db confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    
 .db confettiId , shieldId   , fullHeartId, swordId    , hammerId   , keyId      , fullHeartId
 .db confettiId , shieldId   , fullHeartId, fullHeartId, hammerId   , swordId    , keyId      
 .db confettiId , shieldId   , fullHeartId, hammerId   , keyId      , swordId    , fullHeartId
 .db confettiId , shieldId   , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    
 .db confettiId , shieldId   , hammerId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db confettiId , shieldId   , hammerId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db confettiId , shieldId   , hammerId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db confettiId , shieldId   , hammerId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db confettiId , shieldId   , hammerId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db confettiId , fullHeartId, keyId      , shieldId   , hammerId   , swordId    , fullHeartId
 .db confettiId , fullHeartId, keyId      , fullHeartId, hammerId   , swordId    , shieldId   
 .db confettiId , fullHeartId, keyId      , hammerId   , shieldId   , swordId    , fullHeartId
 .db confettiId , fullHeartId, keyId      , hammerId   , fullHeartId, swordId    , shieldId   
 .db confettiId , fullHeartId, shieldId   , swordId    , hammerId   , keyId      , fullHeartId
 .db confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    , keyId      
 .db confettiId , fullHeartId, shieldId   , hammerId   , keyId      , swordId    , fullHeartId
 .db confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , swordId    
 .db confettiId , fullHeartId, fullHeartId, swordId    , hammerId   , keyId      , shieldId   
 .db confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    , keyId      
 .db confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    , shieldId   
 .db confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , swordId    
 .db confettiId , fullHeartId, hammerId   , swordId    , shieldId   , keyId      , fullHeartId
 .db confettiId , fullHeartId, hammerId   , swordId    , fullHeartId, keyId      , shieldId   
 .db confettiId , fullHeartId, hammerId   , shieldId   , keyId      , swordId    , fullHeartId
 .db confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    , keyId      
 .db confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    , shieldId   
 .db confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    , keyId      
 .db confettiId , fullHeartId, keyId      , shieldId   , hammerId   , swordId    , fullHeartId
 .db confettiId , fullHeartId, keyId      , fullHeartId, hammerId   , swordId    , shieldId   
 .db confettiId , fullHeartId, keyId      , hammerId   , shieldId   , swordId    , fullHeartId
 .db confettiId , fullHeartId, keyId      , hammerId   , fullHeartId, swordId    , shieldId   
 .db confettiId , fullHeartId, shieldId   , swordId    , hammerId   , keyId      , fullHeartId
 .db confettiId , fullHeartId, shieldId   , fullHeartId, hammerId   , swordId    , keyId      
 .db confettiId , fullHeartId, shieldId   , hammerId   , keyId      , swordId    , fullHeartId
 .db confettiId , fullHeartId, shieldId   , hammerId   , fullHeartId, keyId      , swordId    
 .db confettiId , fullHeartId, fullHeartId, swordId    , hammerId   , keyId      , shieldId   
 .db confettiId , fullHeartId, fullHeartId, shieldId   , hammerId   , swordId    , keyId      
 .db confettiId , fullHeartId, fullHeartId, hammerId   , keyId      , swordId    , shieldId   
 .db confettiId , fullHeartId, fullHeartId, hammerId   , shieldId   , keyId      , swordId    
 .db confettiId , fullHeartId, hammerId   , swordId    , shieldId   , keyId      , fullHeartId
 .db confettiId , fullHeartId, hammerId   , swordId    , fullHeartId, keyId      , shieldId   
 .db confettiId , fullHeartId, hammerId   , shieldId   , keyId      , swordId    , fullHeartId
 .db confettiId , fullHeartId, hammerId   , shieldId   , fullHeartId, swordId    , keyId      
 .db confettiId , fullHeartId, hammerId   , fullHeartId, keyId      , swordId    , shieldId   
 .db confettiId , fullHeartId, hammerId   , fullHeartId, shieldId   , swordId    , keyId      
 .db confettiId , hammerId   , keyId      , shieldId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , hammerId   , keyId      , shieldId   , fullHeartId, swordId    , fullHeartId
 .db confettiId , hammerId   , keyId      , fullHeartId, shieldId   , swordId    , fullHeartId
 .db confettiId , hammerId   , keyId      , fullHeartId, fullHeartId, swordId    , shieldId   
 .db confettiId , hammerId   , keyId      , fullHeartId, shieldId   , swordId    , fullHeartId
 .db confettiId , hammerId   , keyId      , fullHeartId, fullHeartId, swordId    , shieldId   
 .db confettiId , hammerId   , shieldId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db confettiId , hammerId   , shieldId   , swordId    , fullHeartId, keyId      , fullHeartId
 .db confettiId , hammerId   , shieldId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db confettiId , hammerId   , shieldId   , fullHeartId, keyId      , swordId    , fullHeartId
 .db confettiId , hammerId   , shieldId   , fullHeartId, fullHeartId, swordId    , keyId      
 .db confettiId , hammerId   , fullHeartId, swordId    , shieldId   , keyId      , fullHeartId
 .db confettiId , hammerId   , fullHeartId, swordId    , fullHeartId, keyId      , shieldId   
 .db confettiId , hammerId   , fullHeartId, shieldId   , keyId      , swordId    , fullHeartId
 .db confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    , keyId      
 .db confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    , shieldId   
 .db confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    , keyId      
 .db confettiId , hammerId   , fullHeartId, swordId    , shieldId   , keyId      , fullHeartId
 .db confettiId , hammerId   , fullHeartId, swordId    , fullHeartId, keyId      , shieldId   
 .db confettiId , hammerId   , fullHeartId, shieldId   , keyId      , swordId    , fullHeartId
 .db confettiId , hammerId   , fullHeartId, shieldId   , fullHeartId, swordId    , keyId      
 .db confettiId , hammerId   , fullHeartId, fullHeartId, keyId      , swordId    , shieldId   
 .db confettiId , hammerId   , fullHeartId, fullHeartId, shieldId   , swordId    , keyId      

numPlacementsTens equ 216
numHammerPlacementsTens equ 168
numNoChestPlacements equ 240
numNoChestHammerPlacements equ 144
