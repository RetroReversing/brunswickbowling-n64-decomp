#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK setActiveItem(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK updateScoreDiffText(M2C_UNK *);                   /* extern */
s32 allPlayersReady(M2C_UNK *);                       /* extern */
s32 playerValuesMatch(M2C_UNK *);                       /* extern */
M2C_UNK resetTimedWaitState(M2C_UNK *);                   /* extern */
M2C_UNK loadLaneObject(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK loadPlayerAnimSet(M2C_UNK *, M2C_UNK);          /* extern */
s32 testScoreBitmapFlag(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK armTimedWait(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK playerEntries;
extern M2C_UNK blinkListHead;
extern M2C_UNK rollObject;
extern s32 D_80082DD8;
extern M2C_UNK voiceSlotBase;
extern M2C_UNK D_8008CB50;
extern M2C_UNK voiceSlotFlags;
extern s32 blinkTimer;

/* Counts down a timed wait; returns 1 while waiting, or 2 once the wait ends and the next state should start. */ s32 func_8001B488(void *state) {
    s32 remaining;
    s32 skipPressed;
    void **obj;
    void **obj2;
    void *vt2;
    void *vt;

    skipPressed = 0;
    if (testScoreBitmapFlag(&voiceSlotFlags, 0xFF, 0x20A) != 0) {
        skipPressed = M2C_FIELD(state, s32 *, 0x14) < 1;
    }
    remaining = M2C_FIELD(state, s32 *, 0x14) - 1;
    M2C_FIELD(state, s32 *, 0x14) = remaining;
    if (remaining == 0) {
        loadLaneObject(&D_8008CB50, 0);
        loadPlayerAnimSet(&D_8008CB50, 2);
        resetTimedWaitState(&voiceSlotBase);
        return 1;
    }
    if (skipPressed == 0) {
        if ((u32) (blinkTimer - M2C_FIELD(state, s32 *, 0x18)) >= 0xFA1U) {
            goto block_7;
        }
    } else {
block_7:
        if (allPlayersReady(&blinkListHead) != 0) {
            if (playerValuesMatch(&blinkListHead) != 0) {
                obj = M2C_FIELD(M2C_FIELD(&playerEntries, void **, 0), void ***, 0x44);
                vt = *obj;
                M2C_FIELD(vt, M2C_UNK (**)(void *), 0x34)((s8 *)obj + M2C_FIELD(vt, s16 *, 0x30));
                obj2 = M2C_FIELD(M2C_FIELD(&playerEntries, void **, 4), void ***, 0x44);
                vt2 = *obj2;
                M2C_FIELD(vt2, M2C_UNK (**)(void *), 0x34)((s8 *)obj2 + M2C_FIELD(vt2, s16 *, 0x30));
                updateScoreDiffText(&blinkListHead);
                D_80082DD8 = 0;
            }
        }
        armTimedWait(&voiceSlotFlags, 0x5DC);
        setActiveItem(&blinkListHead, &rollObject);
        return 2;
    }
    return 1;
}

