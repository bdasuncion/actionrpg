#include "GBATypes.h"
#include "GBAObject.h"
#include "GBACharacter.h"

extern const SpriteSet alisa_standwithsword_down;
extern const SpriteSet alisa_standwithsword_left;
extern const SpriteSet alisa_standwithsword_right;
extern const SpriteSet alisa_standwithsword_up;

const SpriteSet * const alisaStandWithSwordSet[] = {&alisa_standwithsword_down, &alisa_standwithsword_down, &alisa_standwithsword_right, &alisa_standwithsword_up,
    &alisa_standwithsword_up, &alisa_standwithsword_up, &alisa_standwithsword_left, &alisa_standwithsword_down};
	
extern const SpriteSet alisa_runwithsword_down;
extern const SpriteSet alisa_runwithsword_right;
extern const SpriteSet alisa_runwithsword_left;
extern const SpriteSet alisa_runwithsword_up;

const SpriteSet * const alisaRunSet[] = { &alisa_runwithsword_down, &alisa_runwithsword_down, &alisa_runwithsword_right, 
    &alisa_runwithsword_up, &alisa_runwithsword_up, &alisa_runwithsword_up, &alisa_runwithsword_left, &alisa_runwithsword_down };

extern const SpriteSet alisa_swordslash_down;
extern const SpriteSet alisa_swordslash_left;
extern const SpriteSet alisa_swordslash_right;
extern const SpriteSet alisa_swordslash_up;

const SpriteSet * const alisaSlashSet[] = { &alisa_swordslash_down, &alisa_swordslash_down, &alisa_swordslash_right, 
    &alisa_swordslash_up, &alisa_swordslash_up, &alisa_swordslash_up, &alisa_swordslash_left, &alisa_swordslash_down };
	
extern const SpriteSet alisa_stunnedwithsword_down;
extern const SpriteSet alisa_stunnedwithsword_right;
extern const SpriteSet alisa_stunnedwithsword_left;
extern const SpriteSet alisa_stunnedwithsword_up;

const SpriteSet * const alisaStunnedSet[] = { &alisa_stunnedwithsword_down, &alisa_stunnedwithsword_down, &alisa_stunnedwithsword_right, 
    &alisa_stunnedwithsword_up, &alisa_stunnedwithsword_up, &alisa_stunnedwithsword_up, &alisa_stunnedwithsword_left, &alisa_stunnedwithsword_down };
	
extern const SpriteSet alisa_dashforwardwithsword_down;
extern const SpriteSet alisa_dashforwardwithsword_right;
extern const SpriteSet alisa_dashforwardwithsword_left;
extern const SpriteSet alisa_dashforwardwithsword_up;

const SpriteSet * const alisaDashForwardSet[] = { &alisa_dashforwardwithsword_down, &alisa_dashforwardwithsword_down, &alisa_dashforwardwithsword_right, 
    &alisa_dashforwardwithsword_up, &alisa_dashforwardwithsword_up, &alisa_dashforwardwithsword_up, &alisa_dashforwardwithsword_left, &alisa_dashforwardwithsword_down };

extern const SpriteSet alisa_preparedash_down;
extern const SpriteSet alisa_preparedash_left;
extern const SpriteSet alisa_preparedash_right;
extern const SpriteSet alisa_preparedash_up;

const SpriteSet * const alisaPrepareDashSet[] = { &alisa_preparedash_down, &alisa_preparedash_down, &alisa_preparedash_right, 
    &alisa_preparedash_up, &alisa_preparedash_up, &alisa_preparedash_up, &alisa_preparedash_left, &alisa_preparedash_down };

extern const SpriteSet alisa_dashbackwardwithsword_down;
extern const SpriteSet alisa_dashbackwardwithsword_left;
extern const SpriteSet alisa_dashbackwardwithsword_right;
extern const SpriteSet alisa_dashbackwardwithsword_up;

const SpriteSet * const alisaDashBackwardWithSwordSet[] = { &alisa_dashbackwardwithsword_down, &alisa_dashbackwardwithsword_down, &alisa_dashbackwardwithsword_right, 
    &alisa_dashbackwardwithsword_up, &alisa_dashbackwardwithsword_up, &alisa_dashbackwardwithsword_up, &alisa_dashbackwardwithsword_left, &alisa_dashbackwardwithsword_down };
	
extern const SpriteSet alisa_jumpwithsword_down;
extern const SpriteSet alisa_jumpwithsword_left;
extern const SpriteSet alisa_jumpwithsword_right;
extern const SpriteSet alisa_jumpwithsword_up;

const SpriteSet * const alisaJumpWithSwordSet[] = { &alisa_jumpwithsword_down, &alisa_jumpwithsword_down, &alisa_jumpwithsword_right, 
    &alisa_jumpwithsword_up, &alisa_jumpwithsword_up, &alisa_jumpwithsword_up, &alisa_jumpwithsword_left, &alisa_jumpwithsword_down };
	
extern const SpriteSet alisa_fallingdown_down;
extern const SpriteSet alisa_fallingdown_left;
extern const SpriteSet alisa_fallingdown_right;
extern const SpriteSet alisa_fallingdown_up;

const SpriteSet * const alisaFallingDownSet[] = { &alisa_fallingdown_down, &alisa_fallingdown_down, &alisa_fallingdown_right, 
    &alisa_fallingdown_up, &alisa_fallingdown_up, &alisa_fallingdown_up, &alisa_fallingdown_left, &alisa_fallingdown_down };

extern const SpriteSet alisa_reverseswordslash_down;
extern const SpriteSet alisa_reverseswordslash_left;
extern const SpriteSet alisa_reverseswordslash_right;	
extern const SpriteSet alisa_reverseswordslash_up;

const SpriteSet * const alisaReverseSwordSlashSet[] = { &alisa_reverseswordslash_down, &alisa_reverseswordslash_down, &alisa_reverseswordslash_right, 
    &alisa_reverseswordslash_up, &alisa_reverseswordslash_up, &alisa_reverseswordslash_up, &alisa_reverseswordslash_left, &alisa_reverseswordslash_down };
	
extern const SpriteSet alisa_spinningslash_down;
extern const SpriteSet alisa_spinningslash_left;
extern const SpriteSet alisa_spinningslash_right;
extern const SpriteSet alisa_spinningslash_up;

const SpriteSet * const alisaSpinningSwordSlashSet[] = { &alisa_spinningslash_down, &alisa_spinningslash_down, &alisa_spinningslash_right, 
    &alisa_spinningslash_up, &alisa_spinningslash_up, &alisa_spinningslash_up, &alisa_spinningslash_left, &alisa_spinningslash_down };
	
extern const SpriteSet alisa_die_right;
extern const SpriteSet alisa_die_left;

const SpriteSet * const alisaDieSet[] = { &alisa_die_left, &alisa_die_right, &alisa_die_right, 
    &alisa_die_right, &alisa_die_right, &alisa_die_left, &alisa_die_left, &alisa_die_left };
	
extern const SpriteSet alisa_jumpdownwardslash_down;
extern const SpriteSet alisa_jumpdownwardslash_left;
extern const SpriteSet alisa_jumpdownwardslash_right;
extern const SpriteSet alisa_jumpdownwardslash_up;

const SpriteSet * const alisaJumpDownwardSlashSet[] = { &alisa_jumpdownwardslash_down, &alisa_jumpdownwardslash_down, &alisa_jumpdownwardslash_right, 
    &alisa_jumpdownwardslash_up, &alisa_jumpdownwardslash_up, &alisa_jumpdownwardslash_up, &alisa_jumpdownwardslash_left, &alisa_jumpdownwardslash_down };
	
extern const SpriteSet alisa_jumpupwardslash_down;
extern const SpriteSet alisa_jumpupwardslash_left;
extern const SpriteSet alisa_jumpupwardslash_right;
extern const SpriteSet alisa_jumpupwardslash_up;

const SpriteSet * const alisaJumpUpwardSlashSet[] = { &alisa_jumpupwardslash_down, &alisa_jumpupwardslash_down, &alisa_jumpupwardslash_right, 
    &alisa_jumpupwardslash_up, &alisa_jumpupwardslash_up, &alisa_jumpupwardslash_up, &alisa_jumpupwardslash_left, &alisa_jumpupwardslash_down };

extern const SpriteSet alisa_landdownwardslash_down;
extern const SpriteSet alisa_landdownwardslash_left;
extern const SpriteSet alisa_landdownwardslash_right;
extern const SpriteSet alisa_landdownwardslash_up;

const SpriteSet * const alisaLandDownwardSlashSet[] = { &alisa_landdownwardslash_down, &alisa_landdownwardslash_down, &alisa_landdownwardslash_right, 
    &alisa_landdownwardslash_up, &alisa_landdownwardslash_up, &alisa_landdownwardslash_up, &alisa_landdownwardslash_left, &alisa_landdownwardslash_down };


extern const SpriteSet alisa_knockback_down;
extern const SpriteSet alisa_knockback_left;
extern const SpriteSet alisa_knockback_right;
extern const SpriteSet alisa_knockback_up;

const SpriteSet * const alisaKnockbackSet[] = { &alisa_knockback_down, &alisa_knockback_down, &alisa_knockback_right, 
    &alisa_knockback_up, &alisa_knockback_up, &alisa_knockback_up, &alisa_knockback_left, &alisa_knockback_down };