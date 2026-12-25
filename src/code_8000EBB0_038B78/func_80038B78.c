#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK freeScoreRecordBuffer(s8 *, M2C_UNK *);             /* extern */
extern M2C_UNK animTableDesc;
extern s32 currentAnimEntry;
extern s8 currentAnimName;
extern s16 animFrameIndex;
extern s32 animStreamPos;

/* Clears the current animation entry: resets the animation globals and the state's entry field, then releases the previous entry if one was active. */ void func_80038B78(void *animState) {
    s32 prevEntry;
    prevEntry = currentAnimEntry;
    animFrameIndex = 0;
    animStreamPos = 0;
    (*(s32 *)((s8 *)(animState) + (0x3C))) = 0;
    if (prevEntry != 0) {
        freeScoreRecordBuffer(&currentAnimName, &animTableDesc);
        currentAnimName = 0;
        currentAnimEntry = 0;
    }
}

