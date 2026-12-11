#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern M2C_UNK D_80076AF8;

M2C_UNK **func_8002C8A4(M2C_UNK **arg0) {
    M2C_UNK **var_a1;
    s32 var_a2;
    s32 var_v1;

    *arg0 = &D_80076AF8;
    var_v1 = 0;
    var_a1 = arg0;
    var_a2 = -0x10;
    loop_goto_1:
    {
        if (var_v1 != 0) {
            M2C_FIELD(var_a1, void **, 4) = (void *) ((s8 *)arg0 + var_a2);
        }
        M2C_FIELD(var_a1, s8 *, 0x16) = var_v1;
        var_a1 += 5;
        { var_v1 += 1; }
        var_a2 += 0x14;
    }
    if (var_v1 < 0xA)
    {
        goto loop_goto_1;
    }
    return arg0;
}

