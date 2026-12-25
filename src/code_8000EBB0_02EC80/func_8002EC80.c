#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern int D_8007D704;
extern int promptRec;
s32 finishRoundScoring();
s32 enterNextScreen();
extern char gameState[];

typedef struct { unsigned char head[0x4]; int field; } __repair_view4_s32;
/* Advances the end-of-round tally: while a tally prompt is pending it runs the tally step and returns 0, otherwise returns 1. */ s32 func_8002EC80(void *arg0) {
  s32 *doneFlag;

    doneFlag = (const s32 *)((s8 *)arg0 + 0x14);
    if ((*doneFlag) != 0) {
        enterNextScreen(gameState, 0);
    }
    if ((((__repair_view4_s32 *)&promptRec)->field) != 0) {
        promptRec = 1;
        finishRoundScoring(arg0);
        return 0;
    } else {
        return 1;
    }
}

