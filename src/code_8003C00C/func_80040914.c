#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 tickObjectChildren();
s32 runControllerPakCheck();
s32 updateSpriteSlots();
s32 drawControllerPakPanel();
s32 finishHudFrame();
s32 func_8006E4A0();
extern char scoreScreenObj[];
extern char gameState[];
extern char hudRec[];
extern char pakFileHandles[];
extern char controllerPaks[];

/* Runs one save-slot operation, idles 60 frames while the screen updates, then returns 0, -2 or -1 from the operation's result. */ s32 func_80040914(void *state, s32 opArg, s32 smallBuf, s32 slotArg) {
    s32 opResult;
    s32 slot;
    s32 result;
    s32 useSmallBuf;
    u32 slotOffset;
    void *slotData;
    s32 *slotSize;
    char *__base_D_8009C540;

    useSmallBuf = smallBuf;
    slot = slotArg;
    result = -1;
    if (*(s32 *)((s8 *)state + 4) != 0) {
        *(s32 *)((s8 *)state + 4) = 0;
        useSmallBuf = 0;
    }
    if (slot == -1) {
        slot = *(s32 *)((s8 *)state + 0x8C);
    }
    if (runControllerPakCheck(slot, 1) != 0) {
        slotData = (void *) ((u32) controllerPaks + (u32) slot * 0x68U);
        __base_D_8009C540 = pakFileHandles;
        slotOffset = (u32) slot * 4U;
        slotSize = (s32 *) ((u32) __base_D_8009C540 + slotOffset);
        opResult = func_8006E4A0(slotData, *slotSize, 1, 0, (useSmallBuf != 0) ? 0x500 : 0x3E00, opArg);
        slot = 0x3C;
        do {
            tickObjectChildren(gameState);
            updateSpriteSlots(scoreScreenObj);
            drawControllerPakPanel(scoreScreenObj, 1);
            finishHudFrame(hudRec);
            slot -= 1;
        } while (slot != 0);
        switch (opResult) {
        case 0:
            result = 0;
            goto block_15;
        case 2:
            result = -2;
            goto block_15;
        default:
            result = -1;
            goto block_15;
        }
    } else {
block_15:
        return result;
    }
}
