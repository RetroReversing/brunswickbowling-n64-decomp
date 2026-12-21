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

s32 func_8006CE50();                                /* extern */

/* Converts a virtual address to physical: KSEG0/KSEG1 are masked directly, anything else goes through the TLB lookup. */ s32 osVirtualToPhysical(s32 vaddr) {
    if (((u32)vaddr - 0x80000000U) <= 0x1FFFFFFFU) {
        return vaddr & 0x1FFFFFFF;
    }
    if (((u32)vaddr + 0x60000000U) <= 0x1FFFFFFFU) {
        return vaddr & 0x1FFFFFFF;
    }
    return func_8006CE50(vaddr);
}

