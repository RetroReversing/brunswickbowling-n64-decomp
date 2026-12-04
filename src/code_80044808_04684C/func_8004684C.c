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

M2C_UNK func_8004DB1C();                            /* extern */
M2C_UNK func_8004FC20();                            /* extern */
M2C_UNK func_80071430(s32, M2C_UNK);                /* extern */
extern struct { s32 value; } D_8008F3B0;
extern s32 D_8009CBB8;

void func_8004684C(s32 arg0) {
    s32 temp_v1;
    s32 var_s0;

    var_s0 = arg0;
    var_s0 -= 1;
    if (arg0 != 0) {
        do {
            func_80071430(D_8009CBB8, 0);
            func_8004DB1C();
            do { func_8004FC20(); } while (0);
            temp_v1 = var_s0;
            var_s0 -= 1;
            D_8008F3B0.value += 1;
        } while (temp_v1 != 0);
    }
}

