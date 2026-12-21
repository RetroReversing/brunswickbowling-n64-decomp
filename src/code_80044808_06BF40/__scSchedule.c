#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __scSchedule in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 readPendingCounter();                                /* extern */
s32 readActiveCounter();                                /* extern */

/* Hands the next RSP and RDP tasks from the audio and gfx queues to the free units, returns the flags still free */ s32 __scSchedule(void *sc, s32 **rspOut, s32 **rdpOut, s32 inFlags) {
    s32 * __repair_hoisted;

    s32 *gfxTask;
    s32 *nextGfx;
    s32 *nextGfx2;
    s32 *nextAudio;
    s32 *nextGfx3;
    s32 retracePending;
    s32 startFlags;
    s32 taskType;
    s32 gfxFlags;
    s32 freeFlags;
    s32 gfxEligible;

    freeFlags = inFlags;
    startFlags = freeFlags;
    gfxTask = (*(s32 **)((s8 *)sc + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)sc + 0x264));
    if (((*(s32 *)((s8 *)sc + 0x280)) != 0) && (freeFlags & 2)) {
        if ((gfxTask == NULL) || !((*(s32 *)((s8 *)gfxTask + 8)) & 0x10)) {
            *rspOut = __repair_hoisted;
            (*(s32 *)((s8 *)sc + 0x280)) = 0;
            nextAudio = *(*(s32 **)((s8 *)sc + 0x264));
            freeFlags &= ~2;
            (*(s32 **)((s8 *)sc + 0x264)) = nextAudio;
            if (nextAudio == NULL) {
                (*(s32 *)((s8 *)sc + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (gfxTask != NULL) {
            retracePending = readPendingCounter();
            gfxEligible = (s32) gfxTask & -(retracePending == readActiveCounter());
        } else {
            gfxEligible = 0;
        }
        if (gfxEligible != 0) {
            taskType = (*(s32 *)((s8 *)gfxTask + 8)) & 7;
            switch (taskType) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)gfxTask + 4)) & 0x20) {
                    if (freeFlags & 2) {
                        *rspOut = gfxTask;
                        freeFlags &= ~2;
                        if ((*(s32 *)((s8 *)gfxTask + 4)) & 1) {
do {
                            *rdpOut = gfxTask;
                            freeFlags &= ~1;
} while (0);
}
                        nextGfx = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sc + 0x268)) + 0));
                        (*(s32 **)((s8 *)sc + 0x268)) = nextGfx;
                        if (nextGfx == NULL) {
                            (*(s32 *)((s8 *)sc + 0x270)) = 0;
                        }
                    }
                } else if (freeFlags == 3) {
                    *rdpOut = gfxTask;
                    *rspOut = gfxTask;
                    nextGfx2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sc + 0x268)) + 0));
                    freeFlags = 0;
                    (*(s32 **)((s8 *)sc + 0x268)) = nextGfx2;
                    if (nextGfx2 == NULL) {
                        (*(s32 *)((s8 *)sc + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                gfxFlags = (*(s32 *)((s8 *)gfxTask + 4));
                if (gfxFlags & 2) {
                    if (freeFlags & 2) {
block_24:
                        *rspOut = gfxTask;
                        freeFlags &= ~2;
                    }
                } else if ((gfxFlags & 1) && (freeFlags & 1)) {
                    *rdpOut = gfxTask;
                    nextGfx3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sc + 0x268)) + 0));
                    freeFlags &= ~1;
                    (*(s32 **)((s8 *)sc + 0x268)) = nextGfx3;
                    if (nextGfx3 == NULL) {
                        (*(s32 *)((s8 *)sc + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (freeFlags != startFlags) {
        freeFlags = __scSchedule(sc, rspOut, rdpOut, freeFlags);
    }
    return freeFlags;
}

