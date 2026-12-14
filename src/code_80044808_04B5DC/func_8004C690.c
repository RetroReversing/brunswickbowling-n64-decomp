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
extern f32 D_80079B98;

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
} Rec_func_8004C690_arg1;

void func_8004C690(f32 arg0, void *arg1) {
    f32 __repair_fzero;

    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    f64 temp_fs0; f32 one;

    temp_fs0 = (f64) arg0;
    temp_fs0_2 = (f32) func_8005A340(temp_fs0);
    temp_fv0 = (f32) func_8005A420(temp_fs0);
one = D_80079B98; do {    (((Rec_func_8004C690_arg1 *) arg1)->m28) = temp_fv0;
    (((Rec_func_8004C690_arg1 *) arg1)->m14) = temp_fv0; } while (0); __repair_fzero = 0.0f; do {
    (((Rec_func_8004C690_arg1 *) arg1)->m18) = temp_fs0_2; } while (0);
    temp_fs0_3 = -temp_fs0_2;
    (((Rec_func_8004C690_arg1 *) arg1)->m24) = temp_fs0_3;
    (((Rec_func_8004C690_arg1 *) arg1)->m1C) = temp_fs0_3; do { } while (0);
    (((Rec_func_8004C690_arg1 *) arg1)->m3C) = one;
    do { (((Rec_func_8004C690_arg1 *) arg1)->m2C) = one;
    (((Rec_func_8004C690_arg1 *) arg1)->m0) = one;
    (((Rec_func_8004C690_arg1 *) arg1)->m38) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m34) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m30) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m20) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m10) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->mC) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m8) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) arg1)->m4) = __repair_fzero; } while (0);
}

