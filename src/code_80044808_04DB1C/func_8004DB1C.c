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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8004DE88();
s32 func_800527D0();
s32 osViSetMode();
extern volatile s32 D_80097030;
extern s32 D_8009CBE0;
extern s32 D_8009CBE8;
extern s32 D_8009CC58[];
extern s32 D_8009CC60;
extern s32 D_8009CD88;
extern volatile s32 D_8009DE10;
typedef struct { char pad0[0x2208]; s32 m2208; s32 m220C; void *m2210; } R;
extern volatile R D_8009FE20;

void func_8004DB1C(void) {
    func_800527D0();
    if (((s32) (D_8009CC60 - D_8009CC58[D_8009CBE0]) >> 3) != 0) {
        D_8009DE10 = 0;
        func_8004DE88();
        D_80097030 += 1;
        D_8009CBE0 ^= 1;
        D_8009FE20.m220C = 1;
    }
    if (D_8009CD88 != 0) {
        osViSetMode(&D_8009CBE8);
    }
}

