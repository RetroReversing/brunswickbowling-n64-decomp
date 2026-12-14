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

extern int D_8008B3BC;
s32 func_80013348();
s32 func_80015DD0();
s32 func_80032214();
extern u8 D_80082760[];
extern char D_8008B3A4[];

s32 func_8001D2DC(void) {
    func_80013348();
    { char *base = (char *)&D_8008B3A4; *(int *)(base + 0x18) = 1; func_80032214(base); }
    func_80015DD0(D_80082760);
    return 1;
    
}

