#ifndef CHARACTER_COMMON
#define CHARACTER_COMMON

#include "GBAObject.h"
#include "GBACharacter.h"
#include "CharacterType.h"
#include "GBAMap.h"
#include "GBATypes.h"
#include "GBACharacterActionEvent.h"
#include <stdbool.h>
#include <stdlib.h>

#define NO_OVERLAP -1024
extern const CharacterAttr openSlot;
extern const s32 common_zOffsetDown;
void commonSetCharacterDefault(CharacterAttr *character);
void commonRemoveCharacter(CharacterAttr *character);
void commonSetToOamBuffer(const SpriteDisplay *spriteDisplay, OBJ_ATTR *oamBuf);
void commonDrawDisplay(SpriteDisplay *spriteDisplay);
UpdateStatus commonUpdateCharacterAnimation(CharacterAttr* character);
UpdateStatus commonInitializeAction(CharacterAttr* character);
void commonGetCharacterNextFrame(const CharacterAttr* character, int *nextScreenFrame, 
    int *nextAnimationFrame, bool *isLastFrame);
void commonCharacterSetPosition(CharacterAttr* character, int x, int y, int z, EDirections direction);
void commonCharacterInit(CharacterAttr* character, int initialize, int action, EDirections direction);
bool commonIsInScreen(int charStartX, int charEndX, int charStartY, int charEndY, 
    const Position *scr_pos, const ScreenDimension *scr_dim);
bool hasCollision(const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
bool commonIsInside(const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
bool commonCollissionPointInBounds(const Position *collisionPoint, const BoundingBox *boundingBox);
bool commonPositionInBounds(const Position *position, const BoundingBox *boundingBox);
void commonCharacterMapEdgeCheck(CharacterAttr* character, const MapInfo* mapInfo);
//bool common_checkNext(bool isOtherCharBelow, const BoundingBox *charBoundingBox, 
//    const BoundingBox *otherCharBoundingBox);
bool common_checkNext(bool isOtherCharBelow, const Position *charBoundingBox, 
    const Position *otherCharBoundingBox);
void common_noMovement(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);

void common_movingRightOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingLeftOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingRightUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingLeftUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingRightDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_movingLeftDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);

void common_mapMovingRightOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingRightUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftUpOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingRightDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftDownOffset(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
	
void common_mapMovingRightOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingUpOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingDownOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingRightUpOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftUpOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingRightDownOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void common_mapMovingLeftDownOffsetWhileFallingDown(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);

void commonGetBoundsFromMap(s32 x, s32 y, const MapInfo* mapInfo, BoundingBox *charBoundingBox);
void commonMovingUpMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingDownMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingRightMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingLeftMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingLeftUpMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingLeftDownMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingRightUpMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonMovingRightDownMapCollision(CharacterAttr *character, const MapInfo* mapInfo, CharFuncCollisionReaction reaction);
void commonSetCharacterEvent(CharacterAttr *character, const CharacterEventControl *eventControl);
void commonTriggerCharacterEvent(CharacterAttr *character, const MapInfo *mapInfo, const CharacterCollection *charCollection);
void commonCheckForEvents(CharacterAttr* character, MapInfo *mapInfo);
bool common_shouldDoNextAction(CharacterAttr* character);
void commonInitializeAISetActions(CharacterAIControl *charControl);
const Position* commonFindCharTypeInBoundingBox(const CharacterCollection *characterCollection, 
const BoundingBox *boundingBox, CHARACTERTYPE fromType, CHARACTERTYPE toType);
const Position* commonFindCharTypePositionByDistance(const CharacterCollection *characterCollection, 
	const Position *refPos, int dist, CHARACTERTYPE fromType, CHARACTERTYPE toType);
bool commonHasReachedWaypoint(const Position *waypoint, const BoundingBox *boundingBox);
extern const CharFuncCollisionReaction common_collisionReactions[8];
extern const CharFuncCollisionReaction common_mapCollisionReactions[8];
extern const CharFuncCollisionReaction common_mapCollisionReactionsWhileFallingDown[8];
extern const CommonMapCollision common_mapCollision[8];
int commonGetCurrentAnimationFrame(const CharacterAttr* character);
int commonGetCurrentDisplayFrame(const CharacterAttr* character);
bool common_shouldDoIntializeActions(CharacterAttr* character);
void commonRemoveActionOnInit(CharacterAttr* character, CharacterActionCollection *charActionCollection);
bool commonIsFoundPosition(const Position* position);
int common_fallingDown(CharacterAttr* character, const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
int common_fallingDownOnBoundingBox(CharacterAttr* character, 
    const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void commonHandleBlockedPath(CharacterAIControl *charControl, EDirections *goDirection);
void commonGravityEffect(CharacterAttr *character, int zOffsetDown);
int commonConvertBoundingBoxZ(int zPos);
void commonInitShadow();
void commonReverseDisplayShadow();
int commonSetShadow(int x, int y, OBJ_ATTR *oamBuf);
void commonFallingDownCollision(CharacterAttr *character, MapInfo *mapInfo);
bool isOverlap(const BoundingBox *charBoundingBox, const BoundingBox *otherCharBoundingBox);
void commonSetCharType(const Position* position, const MapInfo *mapInfo, 
	CHARACTERTYPE type, CharacterCollection *characterCollection, 
	CharacterActionCollection *charActionCollection, CharacterAttr *character,
	ControlTypePool* controlPool, CharacterWaypoints *charWaypoints);
EDirections commonReverseDirection(EDirections direction);
UpdateStatus commonUpdateAnimation(SpriteDisplay *spriteDisplay);
int commonCharacterSetToOAMBuffer(CharacterCollection *charCollection,
	OAMCollection *oamCollection,
	int currentOAMIdx,
	const Position *scr_pos,
	const ScreenDimension *scr_dim);
bool commonAnimation_IsLastFrame(const SpriteDisplay* spriteDisplay);
bool commonIsCharTypeInArea(const BoundingBox *area, const CharacterCollection *characterCollection, CHARACTERTYPE findType);
void commonRegenerateCharTypeAt(const BoundingBox *boundingBoxCheckArea, const Position* position, const MapInfo *mapInfo, CHARACTERTYPE type, 
	CharacterCollection *characterCollection, CharacterActionCollection *charActionCollection, 
	ControlTypePool* controlPool, CharacterWaypoints *charWaypoints);
//int commonDummy();
void commonSetToOamBufferAsMask(SpriteDisplay *spriteDisplay, OBJ_ATTR *oamBuf, SPRITESHAPE shape,
		SPRITESIZE size);
void commonControllerDummy(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection);
void commonActionDummy(CharacterAttr* charAtt, const MapInfo *mapInfo, 
	const CharacterCollection *characterCollection, CharacterActionCollection *charActionCollection);
int commonSetPositionDummy(CharacterAttr* charAtt, OBJ_ATTR *oamBuf, 
	const Position *scr_pos, const ScreenDimension *scr_dim);
void commonGetBoundsDummy(const CharacterAttr* charAtt, int *count, BoundingBox *collisionBox) ;
void commonCollisionCheckDummy(CharacterAttr *charAtt, bool isOtherCharBelow,
	bool *checkNext, const CharacterAttr *checkWithCharAtt);
void commonMapCollisionDummy(CharacterAttr* charAtt, const MapInfo* mapInfo);
void commonActionCollisionDummy(CharacterAttr *charAtt,  CharacterActionCollection *actionEvents, 
	AttackEffectCollection *attackEffects);
bool commonIsHitDummy(struct CharacterAttr *charAtt, struct CharacterActionEvent *actionEvent);
extern const EDirections FAR_TARGET[5][5];
extern const EDirections NEAR_TARGET[5][5];
void common_findVerticalDirectionOfPosition(const Position *current, const Position *targetPos, 
	EVerticalDirections *goDirection);
void common_findDirectionOfPosition(const Position *current, const Position *targetPos, EDirections *goDirection);
//void common_findDirectionOfTargetCharacter(Position *current, Position *target, EDirections *goDirection);
void common_findDirectionOfTargetCharacterInScreen(Position const *current, Position const *target,
	EDirections *goDirection, bool *isNear);
void common_findPosition(const Position *current, const Position *target, 
	const EDirections blocked, EDirections *direction);
void common_doGoAroundObstacle(const Position *current, const Position *target, 
	CharacterAIControl *charControl, int action, int duration);
void common_doGoAroundObstacleNoTarget(const Position *current, 
	CharacterAIControl *charControl, int action, int duration);
void common_doSetActions(CharacterAIControl *charControl, CharacterAttr* character);
void common_removeSpriteMask(CharacterCollection *characterCollection);
void common_findDirectionOfTargetCharacterInScreenCustom(Position const *current, Position const *target, 
	const EDirections *inScreen, const int inscreenOffset, const int inScreenArrayWidth,
	const EDirections *inClose, const s8 *incloseActions,
	const int incloseOffset, const int incloseArrayWidth,
	EDirections *goDirection, s8 *setAction, bool *isNear);
void common_findDirectionOfTarget(const Position *current, 
	const Position *target, EDirections *faceDirection);
void common_findDirectionOfTargetUpDown(const Position *current, 
	const Position *target, EDirections *faceDirection);
void common_findDirectionOfTargetLeftRight(const Position *current, 
	const Position *target, EDirections *faceDirection);
void common_faceTarget(Position const *current, Position const *target, 
	EDirections *faceDirection);
	
void commonCharacter_createAttackBoundingBox(const Position *position, const s32 *offsetXAtDir,
	const s32 *offsetYAtDir, const BoundingBox *attackBoundsAtDirection, 
	const int currentAnimationFrame, BoundingBox *attackBoundingBox);

static inline EDirections getRandomDirection() {
	return GET_REMAINDER_8(rand());
}

static inline EDirections getReverseDirection(EDirections direction) {
	return (direction + 4)&EDirectionsMax;
}
#endif