#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_knockback_left_layerSet0[] = {
    {sword_vertical_set_image1,8,14,TALL,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_stunnedwithsword_side_image1,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_knockback_left_layerSet[] = {
    {alisa_knockback_left_layerSet0,60,2},
};

const SpriteSet alisa_knockback_left = {alisa_knockback_left_layerSet,1};
