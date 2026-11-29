#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"
#include "ImageAlisa.h"

const SpriteLayer alisa_landdownwardslash_up_layerSet0[] = {
    {alisa_landdownwardslash_up_image0,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,0}};
const SpriteLayer alisa_landdownwardslash_up_layerSet1[] = {
    {alisa_landdownwardslash_up_image1,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,0}};
const SpriteLayer alisa_landdownwardslash_up_layerSet2[] = {
    {alisa_landdownwardslash_up_image2,0,0,TALL,MEDIUM,NO_HFLIP,NO_VFLIP,NO_COMPRESSION,0,0}};

const SpriteLayerSet alisa_landdownwardslash_up_layerSet[] = {
    {alisa_landdownwardslash_up_layerSet0,2,1},
    {alisa_landdownwardslash_up_layerSet1,2,1},
    {alisa_landdownwardslash_up_layerSet2,10,1},
};

const SpriteSet alisa_landdownwardslash_up = {alisa_landdownwardslash_up_layerSet,3};
