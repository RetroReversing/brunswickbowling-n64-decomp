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

/* Sets the red, green and blue bytes (+0xC..+0xE) of each record in the list, looking records up through the index table at +0x28. */ void func_80049BE8(void *list, s8 red, s8 green, s8 blue) {
    s32 recOffset;
    s32 var_t1;
    u32 i;

    
    for (i = 0; i < (u32) M2C_FIELD(list, u32 *, 8); i += 1) {

            recOffset = M2C_FIELD(((i * 0xC) + M2C_FIELD(list, s32 *, 0x28)), u16 *, 6) * 0x14;
            M2C_FIELD((recOffset + M2C_FIELD(list, s32 *, 0x60)), s8 *, 0xC) = red;
            M2C_FIELD((recOffset + M2C_FIELD(list, s32 *, 0x60)), s8 *, 0xD) = green;
            M2C_FIELD((recOffset + M2C_FIELD(list, s32 *, 0x60)), s8 *, 0xE) = blue;
}
}

