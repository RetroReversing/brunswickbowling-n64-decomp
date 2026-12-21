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

f64 sinF64(f64);                             /* extern */
f64 cosF64(f64);                             /* extern */
extern f32 f32One;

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

/* Fills mtx with a rotation about the X axis for angle (radians), from its sine and cosine. */ /* Fills mtx with the identity-style rotation for angle (radians), using the sine and cosine of the angle. */ void func_8004C690(f32 angle, void *mtx) {
    f32 __repair_fzero;

    f32 sinAngle;
    f32 negSinAngle;
    f32 cosAngle;
    f64 angleD; f32 one;

    angleD = (f64) angle;
    sinAngle = (f32) sinF64(angleD);
    cosAngle = (f32) cosF64(angleD);
one = f32One; do {    (((Rec_func_8004C690_arg1 *) mtx)->m28) = cosAngle;
    (((Rec_func_8004C690_arg1 *) mtx)->m14) = cosAngle; } while (0); __repair_fzero = 0.0f; do {
    (((Rec_func_8004C690_arg1 *) mtx)->m18) = sinAngle; } while (0);
    negSinAngle = -sinAngle;
    (((Rec_func_8004C690_arg1 *) mtx)->m24) = negSinAngle;
    (((Rec_func_8004C690_arg1 *) mtx)->m1C) = negSinAngle; do { } while (0);
    (((Rec_func_8004C690_arg1 *) mtx)->m3C) = one;
    do { (((Rec_func_8004C690_arg1 *) mtx)->m2C) = one;
    (((Rec_func_8004C690_arg1 *) mtx)->m0) = one;
    (((Rec_func_8004C690_arg1 *) mtx)->m38) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m34) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m30) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m20) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m10) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->mC) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m8) = __repair_fzero;
    (((Rec_func_8004C690_arg1 *) mtx)->m4) = __repair_fzero; } while (0);
}

