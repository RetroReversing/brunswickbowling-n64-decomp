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

void func_80049BE8(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    s32 temp_v1;
    s32 var_t1;
    u32 var_t0;

    
    for (var_t0 = 0; var_t0 < (u32) M2C_FIELD(arg0, u32 *, 8); var_t0 += 1) {

            temp_v1 = M2C_FIELD(((var_t0 * 0xC) + M2C_FIELD(arg0, s32 *, 0x28)), u16 *, 6) * 0x14;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg0, s32 *, 0x60)), s8 *, 0xC) = arg1;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg0, s32 *, 0x60)), s8 *, 0xD) = arg2;
            M2C_FIELD((temp_v1 + M2C_FIELD(arg0, s32 *, 0x60)), s8 *, 0xE) = arg3;
}
}

