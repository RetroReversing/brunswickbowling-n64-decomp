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

void *func_8004CD7C(void *arg0, s32 arg1) {
    s32 temp_v1;
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 4);
    do { temp_v1 = M2C_FIELD(var_v0, s32 *, 4); } while (0);
    if (temp_v1 != 0) {
for (;;)
{
        if (M2C_FIELD(var_v0, s32 *, 0) != arg1) {
            if (temp_v1 == 0) {
                goto block_4;
            }
            continue;
        }
break;
}
    } else {
block_4:
        var_v0 = NULL;
    }
    return var_v0;
}

