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
extern char identityMtx[];

typedef struct { s32 w[4]; } __repair_words4;
void func_800474F0(void *arg0) {
  f32 lit_0p0;
    char *var_v0;
    void *var_v1;

    f32 x = M2C_FIELD(arg0, f32 *, 0x7C);
    f32 y = M2C_FIELD(arg0, f32 *, 0x80);
    f32 z = M2C_FIELD(arg0, f32 *, 0x84);
    var_v1 = arg0 + 0x4C;
    var_v0 = identityMtx;
    do {
        M2C_FIELD(var_v1, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v0 + 0x0);
        var_v0 += 0x10;
        var_v1 += 0x10;
    } while (var_v0 != (identityMtx + 0x40));
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) || (M2C_FIELD(arg0, s32 *, 0x44) > 0)) {
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (-1.0f);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (-1.0f);
    }
    M2C_FIELD(arg0, f32 *, 0x7C) = x;
    M2C_FIELD(arg0, f32 *, 0x80) = y;
    M2C_FIELD(arg0, f32 *, 0x84) = z;
    lit_0p0 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    M2C_FIELD(arg0, f32 *, 0x94) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x90) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x8C) = lit_0p0;
}

