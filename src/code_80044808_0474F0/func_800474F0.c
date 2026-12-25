#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern f32 D_80079AC8;
extern char identityMatrix[];

typedef struct { s32 w[4]; } __repair_words4;
/* Resets an object's transform: copies the identity matrix into +0x4C, clears the +0x8C..+0x94 offset vector, marks it active, and sets the -1 limits at +0x60 and +0x74 for objects that have a mesh or a kind above 0. */ void func_800474F0(void *obj) {
  f32 zero;
    char *srcRow;
    void *dstRow;

    f32 savedX = M2C_FIELD(obj, f32 *, 0x7C);
    f32 savedY = M2C_FIELD(obj, f32 *, 0x80);
    f32 savedZ = M2C_FIELD(obj, f32 *, 0x84);
    dstRow = obj + 0x4C;
    srcRow = identityMatrix;
    do {
        M2C_FIELD(dstRow, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) srcRow + 0x0);
        srcRow += 0x10;
        dstRow += 0x10;
    } while (srcRow != (identityMatrix + 0x40));
    if ((M2C_FIELD(obj, s32 *, 0x48) != 0) || (M2C_FIELD(obj, s32 *, 0x44) > 0)) {
        M2C_FIELD(obj, f32 *, 0x60) = (f32) (-1.0f);
        M2C_FIELD(obj, f32 *, 0x74) = (f32) (-1.0f);
    }
    M2C_FIELD(obj, f32 *, 0x7C) = savedX;
    M2C_FIELD(obj, f32 *, 0x80) = savedY;
    M2C_FIELD(obj, f32 *, 0x84) = savedZ;
    zero = 0.0f;
    M2C_FIELD(obj, f32 *, 0x80) = (f32) M2C_FIELD(obj, f32 *, 0x80);
    M2C_FIELD(obj, f32 *, 0x84) = (f32) M2C_FIELD(obj, f32 *, 0x84);
    M2C_FIELD(obj, s32 *, 0x9C) = 1;
    M2C_FIELD(obj, f32 *, 0x94) = zero;
    M2C_FIELD(obj, f32 *, 0x90) = zero;
    M2C_FIELD(obj, f32 *, 0x8C) = zero;
}

