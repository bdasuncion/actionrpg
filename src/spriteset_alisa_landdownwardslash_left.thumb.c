#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_landdownwardslash_left_layerSet0[] = {
    {sword_side_set_image0,-29,15,WIDE,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_side_image0,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_landdownwardslash_left_layerSet1[] = {
    {sword_side_set_image0,-29,18,WIDE,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_side_image1,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_landdownwardslash_left_layerSet2[] = {
    {sword_side_set_image0,-29,23,WIDE,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_side_image2,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_landdownwardslash_left_layerSet[] = {
    {alisa_landdownwardslash_left_layerSet0,2,2},
    {alisa_landdownwardslash_left_layerSet1,2,2},
    {alisa_landdownwardslash_left_layerSet2,10,2},
};

const SpriteSet alisa_landdownwardslash_left = {alisa_landdownwardslash_left_layerSet,3};
