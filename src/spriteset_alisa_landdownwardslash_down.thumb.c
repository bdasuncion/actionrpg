#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_landdownwardslash_down_layerSet0[] = {
    {sword_vertical_set_image3,5,13,TALL,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_down_image0,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_landdownwardslash_down_layerSet1[] = {
    {sword_vertical_set_image3,5,16,TALL,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_down_image1,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_landdownwardslash_down_layerSet2[] = {
    {sword_vertical_set_image3,5,19,TALL,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_landdownwardslash_down_image2,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_landdownwardslash_down_layerSet[] = {
    {alisa_landdownwardslash_down_layerSet0,2,2},
    {alisa_landdownwardslash_down_layerSet1,2,2},
    {alisa_landdownwardslash_down_layerSet2,10,2},
};

const SpriteSet alisa_landdownwardslash_down = {alisa_landdownwardslash_down_layerSet,3};
