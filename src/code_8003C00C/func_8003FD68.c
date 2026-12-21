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

extern char scoreBitmap[];

/* Returns whether any bit in mask is set in the score bitmap byte at index (offset from 0x200). Returns 0 if the object's field at +0x24 is nonzero. */ s32 func_8003FD68(void *obj, s32 mask, s32 index) {
    char *__base_D_8009C220;
    s32 stopped;

    stopped = *(s32 *)((s8 *)obj + 0x24);
    if (stopped != 0) {
        return 0;
    }
    __base_D_8009C220 = scoreBitmap;
    return ((*(u8 *)((s8 *)(index + __base_D_8009C220) + (-0x200))) & mask) != 0;
    return 0;
}

