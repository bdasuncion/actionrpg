#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_knockback_right_layerSet0[] = {
    {sword_vertical_set_image1,-1,14,TALL,SMALL_B,DO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_stunnedwithsword_side_image1,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_knockback_right_layerSet[] = {
    {alisa_knockback_right_layerSet0,60,2},
};

const SpriteSet alisa_knockback_right = {alisa_knockback_right_layerSet,1};
