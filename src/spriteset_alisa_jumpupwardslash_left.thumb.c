#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_jumpupwardslash_left_layerSet0[] = {
    {sword_side_set_image2,9,11,WIDE,SMALL_B,DO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_side_image0,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_left_layerSet1[] = {
    {sword_vertical_set_image0,-2,13,TALL,SMALL_B,NO_HFLIP,DO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_side_image1,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_left_layerSet2[] = {
    {sword_side_set_image0,-27,7,WIDE,SMALL_B,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_side_image2,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};
const SpriteLayer alisa_jumpupwardslash_left_layerSet3[] = {
    {sword_side_set_image0,-28,2,WIDE,SMALL_B,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,1},
    {alisa_jumpupwardslash_side_image3,0,0,TALL,MEDIUM,DO_HFLIP,NO_VFLIP,NO_COMPRESSION,4,0}};

const SpriteLayerSet alisa_jumpupwardslash_left_layerSet[] = {
    {alisa_jumpupwardslash_left_layerSet0,2,2},
    {alisa_jumpupwardslash_left_layerSet1,2,2},
    {alisa_jumpupwardslash_left_layerSet2,2,2},
    {alisa_jumpupwardslash_left_layerSet3,10,2},
};

const SpriteSet alisa_jumpupwardslash_left = {alisa_jumpupwardslash_left_layerSet,4};
