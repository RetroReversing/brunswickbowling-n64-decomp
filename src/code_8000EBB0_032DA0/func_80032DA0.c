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

void setLaneTiming(void *, s32, s32);    /* extern */
void setLaneFrame(void *, s16);                 /* extern */
void func_80032B14(void *, s32);                 /* extern */
void copyVec3ToDoubleNegZ(s32 *, f64 *);        /* extern */
extern f64 D_80077878;
extern s32 blinkTimer;
extern s32 D_80092484;

void func_80032DA0(void *arg0, s32 arg1) {
    f64 pos[3];
    s16 end;
    s16 frame;
    s32 next;
    f64 limit;

    frame = ((u32) ((arg1 - M2C_FIELD(arg0, s32 *, 0x2E4)) * M2C_FIELD(arg0, s32 *, 0x2DC)) / M2C_FIELD(arg0, u32 *, 0x2E0)) + 1;
    end = ((u32) ((blinkTimer - M2C_FIELD(arg0, s32 *, 0x2E4)) * M2C_FIELD(arg0, s32 *, 0x2DC)) / M2C_FIELD(arg0, u32 *, 0x2E0)) + 1;
    limit = D_80077878;
    do {
        func_80032B14(arg0, (u16) ++frame);
        copyVec3ToDoubleNegZ(&D_80092484, pos);
    } while (pos[2] < limit && frame < end);
    setLaneTiming(arg0, 1, 1);
    setLaneFrame(arg0, frame);
}

