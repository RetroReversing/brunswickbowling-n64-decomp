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

extern s32 D_8009C530;

s32 func_8003FF0C(void *arg0) {
    char *var_a2;
    s32 temp_v1;
    s32 var_a1;
    s32 mask;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    if ((*(s32 *)((s8 *)var_a0 + 0x1C)) != 0) {
    mask = 1;
        var_a2 = &D_8009C530;
for (;;)
{
        s32 temp;
        temp = *(s32 *)((s8 *)var_a0 + 0xC);
        temp_v1 = *(s32 *)var_a2;
        var_a2 += 4;
        if (temp != temp_v1) {
            { (*(s32 *)((s8 *)var_a0 + 0xC)) = temp_v1;
var_a0 = 0; }
            return (mask << var_a1) & 0xFF;
        }
        { var_a1 += 1; }
        { { { var_a0 += 4; } } }
        if (var_a1 >= 4) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            goto __shared_return_0;
        }
        continue;
break;
}
    }
    __shared_return_0:
    return 0;
}

