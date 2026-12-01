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

extern char D_8007F618[];
extern char D_80081A08[];

s32 func_80031780(void *arg0) {
    s32 var_a2;
    s32 var_v1;
    void *temp_a1;

    var_a2 = 0;
for (;;)
{
    if (var_a2 < (s32) M2C_FIELD(arg0, u8 *, 0x48)) {
        temp_a1 = (*(var_a2 + D_80081A08) * 0x5C) + D_8007F618;
        var_v1 = 0;
        if (M2C_FIELD(temp_a1, s32 *, 0x28) != 0) {
            var_v1 = M2C_FIELD(temp_a1, u8 *, 0x42) == M2C_FIELD(arg0, u8 *, 0x49);
        }
        var_a2 += 1;
        if (var_v1 != 0) {
            return 1;
        }
        continue;
    }
break;
}
    return 0;
}

