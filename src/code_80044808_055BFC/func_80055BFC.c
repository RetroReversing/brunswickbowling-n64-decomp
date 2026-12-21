#include "decompdecomp_sync_89d537ccc3fde2ca79a7.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void piWriteWord(s32 *, s32); /* matched callee */
s32 readRomWord(s32 *); /* matched callee */
M2C_UNK spinDelay(M2C_UNK);                     /* extern */

/* Sends a 64DD ASIC command: stores the three parameter words and then the command, and waits for the drive to finish (busy clears). */
void func_80055BFC(s32 command, s32 param0, s32 param1, s32 param2) {
    piWriteWord((s32 *)0xB1FFFFE4, param0);
    piWriteWord((s32 *)0xB1FFFFE8, param1);
    piWriteWord((s32 *)0xB1FFFFEC, param2);
    piWriteWord((s32 *)0xB1FFFFE0, command);
    do {
        spinDelay(0x3E8);
        if (readRomWord((s32 *)0xB1FFFFF0) != 0) {
            __builtin_mips_debug_break_1();
        }
    } while (readRomWord((s32 *)0xB1FFFFE0) != 0);
    readRomWord((s32 *)0xB1FFFFDC);
}
