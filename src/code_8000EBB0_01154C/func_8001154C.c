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

M2C_UNK func_80011460(void *, u8, M2C_UNK);         /* extern */
u8 func_800114EC(void *, M2C_UNK);                  /* extern */

void func_8001154C(void *arg0, u8 *arg1, s32 arg2) {
    s32 var_s1;
    u8 *var_s0;

    var_s1 = 0;
    if (arg2 > 0) {
        var_s0 = arg1;
        do {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                do { func_80011460(arg0, *var_s0, 8); } while (0);
                var_s0 += 1;
            } else {
                *var_s0 = func_800114EC(arg0, 8);
                var_s0 += 1;
            }
            var_s1 += 1;
        } while (var_s1 < arg2);
    }
}

