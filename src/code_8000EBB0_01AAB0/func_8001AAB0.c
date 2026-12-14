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

extern s32 D_8007B210;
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
extern Rec_func_8001AAB0_D_800827A4 D_800827A4;

void func_8001AAB0(void *arg0) {
    s32 *var_a2;
    s32 *var_a2_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    

    var_a1 = 0;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m48) = 1;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m30) = -1;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m34) = 0xA;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m2C) = 0;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m38) = 0;
    temp_v1 = 1 + D_8007B210;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m24) = temp_v1;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m28) = temp_v1;
    do {
        if ((var_a1 < (((Rec_func_8001AAB0_arg0 *) arg0)->m34)) && (((s16) D_800827A4.m5AE >> (0xE - var_a1)) & 1)) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m34) = var_a1;
        }
        if (*((s32 *) (&D_8007C42C) + var_a1 * 1) != 0) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m38) = (s32) ((((Rec_func_8001AAB0_arg0 *) arg0)->m38) + 1);
            temp_v1_2 = *((s32 *) (&D_8007C42C) + var_a1 * 1);
            if (temp_v1_2 < (((Rec_func_8001AAB0_arg0 *) arg0)->m24)) {
                (((Rec_func_8001AAB0_arg0 *) arg0)->m24) = temp_v1_2;
                (((Rec_func_8001AAB0_arg0 *) arg0)->m30) = var_a1;
            }
            if (*((s32 *) (&D_8007C42C) + var_a1 * 1) > (((Rec_func_8001AAB0_arg0 *) arg0)->m2C)) {
                (((Rec_func_8001AAB0_arg0 *) arg0)->m2C) = *((s32 *) (&D_8007C42C) + var_a1 * 1);
            }
        }
        var_a1 += 1;
    } while (var_a1 < 0xA);
    var_a1 = 0;
    var_a2_2 = &D_8007C42C;
    (((Rec_func_8001AAB0_arg0 *) arg0)->m28) = (s32) (((Rec_func_8001AAB0_arg0 *) arg0)->m24);
    do {
        temp_v1_3 = *var_a2_2;
        if ((((Rec_func_8001AAB0_arg0 *) arg0)->m28) < temp_v1_3) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m28) = temp_v1_3;
        }
        var_a1 += 1;
        var_a2_2 += 1;
    } while (var_a1 < 0xA);
    if ((((Rec_func_8001AAB0_arg0 *) arg0)->m28) < ((((Rec_func_8001AAB0_arg0 *) arg0)->m24) + 0x78)) {
        (((Rec_func_8001AAB0_arg0 *) arg0)->m28) = (s32) (D_8007B210 + 0x2D);
    } else {
        (((Rec_func_8001AAB0_arg0 *) arg0)->m1C) = &D_8008C688;
    }
    temp_v1_4 = (((Rec_func_8001AAB0_arg0 *) arg0)->m38);
    if (temp_v1_4 != 0) {
        if (temp_v1_4 < 2) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m20) = &D_8008C640;
            return;
        }
        if (temp_v1_4 < 5) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m20) = &D_8008C658;
            return;
        }
        if (temp_v1_4 < 9) {
            (((Rec_func_8001AAB0_arg0 *) arg0)->m20) = &D_8008C628;
            return;
        }
        (((Rec_func_8001AAB0_arg0 *) arg0)->m20) = &D_8008C610;
    }
}

