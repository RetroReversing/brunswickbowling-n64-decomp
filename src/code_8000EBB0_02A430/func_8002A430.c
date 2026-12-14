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

s32 func_80029B70();
s32 func_80029C2C();
s32 func_80029D3C();
s32 func_80029EE8();
s32 func_80029F84();
extern u8 D_800899EC[];
extern u8 D_800899F8[];
extern u8 D_80089A04[];
extern u8 D_80089A08[];

s32 func_8002A430(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a1;
    u8 *var_v0;
    switch (arg2) {
    case 0x20D:
        var_a1 = *(s32 *)((s8 *)arg0 + 0x40);
        if (var_a1 != 0) {
            func_80029B70(arg0, D_800899F8[var_a1], 1);
            func_80029C2C(arg0);
        }
        break;
    case 0x20E:
        var_a1 = *(s32 *)((s8 *)arg0 + 0x40);
        if (var_a1 != 0) {
            func_80029B70(arg0, D_800899EC[var_a1], 1);
            func_80029C2C(arg0);
        }
        break;
    case 0x20F:
        func_80029B70(arg0, D_80089A04[(D_80089A08[*(s32 *)((s8 *)arg0 + 0x40)] + 1) % 4], 1);
        break;
    case 0x210:
        func_80029B70(arg0, D_80089A04[(D_80089A08[*(s32 *)((s8 *)arg0 + 0x40)] + 3) % 4], 1);
        break;
    case 0x216:
        func_80029EE8(arg0);
        break;
    case 0x20A:
        func_80029D3C(arg0, *(s32 *)((s8 *)arg0 + 0x40), 1);
        break;
    case 0x20B:
        func_80029F84(arg0);
        break;
    }
    return 0;
}

