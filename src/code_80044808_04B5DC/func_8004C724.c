#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 sinF64(f64);                             /* extern */
f64 cosF64(f64);                             /* extern */
extern f32 D_80079B9C;


typedef struct { f32 m[16]; } Mtx44f;
/* Writes a rotation about the Y axis by angle (radians) into the 4x4 float matrix mtxOut. */
void func_8004C724(f32 angle, void *mtxOut) {
    f32 sinA;
    f32 cosA;
    f64 angle64;
    f32 zero;
    f32 unit;
    Mtx44f *mtx = mtxOut;

    angle64 = (f64) angle;
    sinA = (f32) sinF64(angle64);
    cosA = (f32) cosF64(angle64);
    do { mtx->m[10] = cosA; } while (0);
    mtx->m[0] = cosA;
    zero = 0.0f;
    unit = D_80079B9C;
    mtx->m[2] = (f32) -sinA;
    mtx->m[8] = sinA;
    mtx->m[14] = zero;
    mtx->m[13] = zero;
    mtx->m[12] = zero;
    mtx->m[9] = zero;
    mtx->m[7] = zero;
    mtx->m[6] = zero;
    mtx->m[4] = zero;
    mtx->m[1] = zero;
    mtx->m[15] = unit;
    mtx->m[11] = unit;
    mtx->m[5] = unit;
    mtx->m[3] = unit;
}

