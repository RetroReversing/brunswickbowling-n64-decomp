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

extern s32 blinkFrameCount;
extern s32 D_8007C42C;
extern M2C_UNK D_8008C610;
extern M2C_UNK D_8008C628;
extern M2C_UNK D_8008C640;
extern M2C_UNK D_8008C658;
extern M2C_UNK D_8008C688;

typedef struct {
    char pad0[0x1C];
    void *m1C;
    void *m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    char pad3C[0xC];
    s32 m48;
} Rec_func_8001AAB0_arg0;
typedef struct {
    char pad0[0x5AE];
    s16 m5AE;
} Rec_func_8001AAB0_D_800827A4;
extern Rec_func_8001AAB0_D_800827A4 blinkListHead;

/* Fills a score-stats record from the 10 per-frame scores in D_8007C42C: min, max, scale top, count of scored frames, and the rank label. */ void func_8001AAB0(void *stats) {
    s32 *var_a2;
    s32 *scorePtr;
    s32 startScore;
    s32 score;
    s32 value;
    s32 count;
    s32 frame;
    

    frame = 0;
    (((Rec_func_8001AAB0_arg0 *) stats)->m48) = 1;
    (((Rec_func_8001AAB0_arg0 *) stats)->m30) = -1;
    (((Rec_func_8001AAB0_arg0 *) stats)->m34) = 0xA;
    (((Rec_func_8001AAB0_arg0 *) stats)->m2C) = 0;
    (((Rec_func_8001AAB0_arg0 *) stats)->m38) = 0;
    startScore = 1 + blinkFrameCount;
    (((Rec_func_8001AAB0_arg0 *) stats)->m24) = startScore;
    (((Rec_func_8001AAB0_arg0 *) stats)->m28) = startScore;
    do {
        if ((frame < (((Rec_func_8001AAB0_arg0 *) stats)->m34)) && (((s16) blinkListHead.m5AE >> (0xE - frame)) & 1)) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m34) = frame;
        }
        if (*((s32 *) (&D_8007C42C) + frame * 1) != 0) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m38) = (s32) ((((Rec_func_8001AAB0_arg0 *) stats)->m38) + 1);
            score = *((s32 *) (&D_8007C42C) + frame * 1);
            if (score < (((Rec_func_8001AAB0_arg0 *) stats)->m24)) {
                (((Rec_func_8001AAB0_arg0 *) stats)->m24) = score;
                (((Rec_func_8001AAB0_arg0 *) stats)->m30) = frame;
            }
            if (*((s32 *) (&D_8007C42C) + frame * 1) > (((Rec_func_8001AAB0_arg0 *) stats)->m2C)) {
                (((Rec_func_8001AAB0_arg0 *) stats)->m2C) = *((s32 *) (&D_8007C42C) + frame * 1);
            }
        }
        frame += 1;
    } while (frame < 0xA);
    frame = 0;
    scorePtr = &D_8007C42C;
    (((Rec_func_8001AAB0_arg0 *) stats)->m28) = (s32) (((Rec_func_8001AAB0_arg0 *) stats)->m24);
    do {
        value = *scorePtr;
        if ((((Rec_func_8001AAB0_arg0 *) stats)->m28) < value) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m28) = value;
        }
        frame += 1;
        scorePtr += 1;
    } while (frame < 0xA);
    if ((((Rec_func_8001AAB0_arg0 *) stats)->m28) < ((((Rec_func_8001AAB0_arg0 *) stats)->m24) + 0x78)) {
        (((Rec_func_8001AAB0_arg0 *) stats)->m28) = (s32) (blinkFrameCount + 0x2D);
    } else {
        (((Rec_func_8001AAB0_arg0 *) stats)->m1C) = &D_8008C688;
    }
    count = (((Rec_func_8001AAB0_arg0 *) stats)->m38);
    if (count != 0) {
        if (count < 2) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m20) = &D_8008C640;
            return;
        }
        if (count < 5) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m20) = &D_8008C658;
            return;
        }
        if (count < 9) {
            (((Rec_func_8001AAB0_arg0 *) stats)->m20) = &D_8008C628;
            return;
        }
        (((Rec_func_8001AAB0_arg0 *) stats)->m20) = &D_8008C610;
    }
}

