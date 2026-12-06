#ifndef CHARACTER_PLAYER
#define CHARACTER_PLAYER

#include "GBAObject.h"
#include "GBACharacter.h"
#include "GBAMap.h"

typedef enum AlisaAction
{
	EAlisaInitialize = -1,
	EAlisaStand,
	EAlisaRun,
	EAlisaNormalSwordSlash,
	EAlisaStrongSwordSlash,
	EAlisaSpinningSwordSlash,
	EAlisaPrepareDash,
	EAlisaDashForward,
	EAlisaDashBackward,
	EAlisaKnockback,
	EAlisaJumpUp,
	EAlisaJumpForward,
	EAlisaFallingActionsStart,
	EAlisaFallingDown = EAlisaFallingActionsStart,
	EAlisaFallingDownForward,
	EAlisaJumpDownwardSlash,
	EAlisaJumpForwardDownwardSlash,
	EAlisaFallingActionsEnd = EAlisaJumpForwardDownwardSlash,
	EAlisaJumpUpwardSlash,
	EAlisaJumpForwardUpwardSlash,
	EAlisaLandDownwardSlash,
	EAlisaStunned,
	EAlisaDie,
	EAlisaActionCount 
} AlisaAction;

typedef enum AlisaStatus
{
	EAlisaStatusNormal,
	EAlisaStatusStunned,
	EAlisaStatusFalling,
	EAlisaStatusDie,
} AlisaStatus;


void alisa_init(CharacterAttr* character, ControlTypePool* controlPool, CharacterWaypoints *charWaypoints);
void alisa_setCharacter(CharacterAttr* character);
void alisa_controller(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void alisa_slashController(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void alisa_dashForwardController(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void alisa_prepareDashController(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void alisa_jumpController(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void alisa_getBoundingBoxStanding(const CharacterAttr* alisa, 
	int *count, BoundingBox *boundingBox);
void alisa_getBoundingBoxMoving(const CharacterAttr* alisa, 
	int *count, BoundingBox *boundingBox);
void alisa_transfer(CharacterAttr* alisa, ControlTypePool* controlPool, 
	CharacterWaypoints *charWaypoints);
void alisa_getScreenPosition(const CharacterAttr* alisa, const Position *scr_pos, 
	ScreenCharPosition *pos);
void alisa_setScreenPosition(const CharacterAttr* alisa, Position *scr_pos);
#define ALISA_DASH_STARTMOVE_FRAME 1
//#define ALISA_JUMP_MAX_FRAMES 24
#define ALISA_JUMP_MAX_FRAMES 22
#define ALISA_MAX_STUN_ANIMATION 8
#endif