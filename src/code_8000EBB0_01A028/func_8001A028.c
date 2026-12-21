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

s32 isSplitLeave(s16);                             /* extern */
extern s32 tallyDisabled;
extern s32 playerPinRecords;

/* Sets the frame's split-leave score to 0, then, unless scoring or tallying is disabled and the pin mask is a split leave, adds 1 plus a bonus for the matching pin groups. */ void func_8001A028(void *frame, s16 pinMask) {
    u16 baseScore;

    M2C_FIELD(frame, u16 *, 0x16) = 0U;
    if ((playerPinRecords == 0) && (tallyDisabled == 0) && (isSplitLeave(pinMask) != 0)) {
        baseScore = M2C_FIELD(frame, u16 *, 0x16);
        M2C_FIELD(frame, u16 *, 0x16) = (u16) (baseScore + 1);
        if ((pinMask & 0x2980) && (pinMask & 0x1260)) {
            M2C_FIELD(frame, u16 *, 0x16) = (u16) (baseScore + 2);
            if (pinMask == 0x120) {
                M2C_FIELD(frame, u16 *, 0x16) = (u16) (baseScore + 3);
            }
        }
    }
}

