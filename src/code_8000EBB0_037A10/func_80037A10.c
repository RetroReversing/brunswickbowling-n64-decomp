#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern s32 D_8008E9E0;
extern s32 D_8009C0A0;

void func_80037A10(void *arg0, s32 arg1) {
    s32 var_v1;

    do { var_v1 = 0; } while (0);
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
      void *var_a2;
        var_a2 = arg0;
loop_2:
        var_a2 += 4;
        if (var_v1 < 0xC) {
            do { var_v1 += 1; } while (0);
            if (M2C_FIELD(var_a2, s32 *, 0x44) != 0) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD((arg0 + ((var_v1 << 2))), s32 *, 0x44) = arg1;
    D_8009C0A0 = D_8008E9E0;
}

