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

/* Adds the owner's sample counter (+0x110) to each of the two optional time accumulators pointed to by the timer. */ void func_80012628(void *timer) {
    s32 temp;
    s32 *outTimeB;
    s32 *outTimeA;
    void *owner;

    outTimeA = (*(s32 **)((s8 *)timer + 0x50));
    owner = (*(void **)((s8 *)timer + 0x44));
    if (outTimeA != NULL) {
        
        temp = *(s32 *)((s8 *)owner + 0x110);
        *outTimeA += temp;
    }
    outTimeB = (*(s32 **)((s8 *)timer + 0x4C));
    if (outTimeB != NULL) {
        
        temp = *(s32 *)((s8 *)owner + 0x110);
        *outTimeB += temp;
    }
}

