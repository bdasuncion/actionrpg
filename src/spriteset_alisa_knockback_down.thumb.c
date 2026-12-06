#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_knockback_down_layerSet0[] = {
    {alisa_stunnedwithsword_down_image1,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,0},
    {sword_vertical_set_image1,1,13,TALL,SMALL_B,DO_HFLIP,DO_VFLIP,NO_COMPRESSION,8,1}};

const SpriteLayerSet alisa_knockback_down_layerSet[] = {
    {alisa_knockback_down_layerSet0,60,2},
};

const SpriteSet alisa_knockback_down = {alisa_knockback_down_layerSet,1};
