#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* Starts match mode once the game is ready and no player-id clash or pending flag blocks it; otherwise cancels via cancelMatchStart. */

s32 blinkListProcess();
s32 activateEntryQueue();
s32 cancelMatchStart();
s32 isPlayerIdFree();
extern s32 blinkListHead;
extern s32 entryQueue;
extern char matchModeState[];
extern char sentinelRootObject[];

s32 func_80020420(void *gameState) {
    s32 playerFree;
    s8 *modeState;
    s8 *startParams;

    blinkListProcess(&blinkListHead);
    modeState = (s8 *)matchModeState;
    if (((*(s32 *)(modeState + 0x18)) != 0) && ((*(s32 *)((s8 *)gameState + 0x12B8)) == 0) && ((*(s32 *)((s8 *)gameState + 0x548C)) == 0)) {
        playerFree = 0;
        if ((*(s32 *)(modeState + 0x44)) == 9) {
            playerFree = isPlayerIdFree(modeState) != 0;
        }
        if ((playerFree != 0) || ((*(s32 *)((s8 *)gameState + 0x5490)) != 0) || ((*(s32 *)((s8 *)gameState + 0x5488)) != 0)) {
            {
cancelMatchStart(gameState);
__shared_return_0:
    return 0;
}
        }
        (*(s32 *)((s8 *)gameState + 0x548C)) = 1;
        (*(s32 *)((s8 *)gameState + 0x5488)) = 1;
        startParams = (s8 *)sentinelRootObject;
        (*(s32 *)(startParams + 0x50)) = 2;
        (*(s32 *)(startParams + 0x54)) = 0;
        (*(s32 *)(startParams + 0x58)) = 0;
        activateEntryQueue(&entryQueue, startParams);
        {
goto __shared_return_0;
}
    }

    cancelMatchStart(gameState);

    goto __shared_return_0;
}
