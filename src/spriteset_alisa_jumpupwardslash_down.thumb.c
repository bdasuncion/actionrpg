#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_jumpupwardslash_down_layerSet0[] = {
    {sword_vertical_set_image1,-1,13,TALL,SMALL_B,DO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_down_image0,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_down_layerSet1[] = {
    {sword_vertical_set_image3,0,10,TALL,SMALL_B,DO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_down_image1,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_down_layerSet2[] = {
    {sword_vertical_set_image4,6,-18,TALL,SMALL_B,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_down_image2,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_down_layerSet3[] = {
    {sword_vertical_set_image3,4,-26,TALL,SMALL_B,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_down_image3,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_jumpupwardslash_down_layerSet[] = {
    {alisa_jumpupwardslash_down_layerSet0,2,2},
    {alisa_jumpupwardslash_down_layerSet1,2,2},
    {alisa_jumpupwardslash_down_layerSet2,2,2},
    {alisa_jumpupwardslash_down_layerSet3,10,2},
};

const SpriteSet alisa_jumpupwardslash_down = {alisa_jumpupwardslash_down_layerSet,4};
