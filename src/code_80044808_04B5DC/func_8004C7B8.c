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

f64 func_8005A340(f64);                             /* extern */
f64 func_8005A420(f64);                             /* extern */
extern f32 D_80079BA0;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_8004C7B8_arg1;

void func_8004C7B8(f32 arg0, void *arg1) {
    f32 temp_fs0_2;
    f32 temp_fv0;
    f64 temp_fs0;
    float temp;
    f32 one;

    temp_fs0 = (f64) arg0;
    temp_fs0_2 = (f32) func_8005A340(temp_fs0);
    temp_fv0 = (f32) func_8005A420(temp_fs0);
    do { (((Rec_func_8004C7B8_arg1 *) arg1)->m14) = temp_fv0; } while (0);
    (((Rec_func_8004C7B8_arg1 *) arg1)->m0) = temp_fv0;
    temp = 0.0f;
    one = D_80079BA0;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m4) = temp_fs0_2;
    do { } while (0);
    (((Rec_func_8004C7B8_arg1 *) arg1)->m10) = (f32) -temp_fs0_2;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m38) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m34) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m30) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m2C) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m24) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m20) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m1C) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m18) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->mC) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m8) = temp;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m3C) = one;
    (((Rec_func_8004C7B8_arg1 *) arg1)->m28) = one;
}

