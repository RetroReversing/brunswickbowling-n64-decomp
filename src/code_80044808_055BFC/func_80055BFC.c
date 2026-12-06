#include "decompdecomp_sync_89d537ccc3fde2ca79a7.h"
#line 1 "func.c"
/* Partial candidate from function #1163936138575 in project #271; rechecked locally. */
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

void func_800549B0(s32 *, s32); /* matched callee */
s32 func_800549E4(s32 *); /* matched callee */
M2C_UNK func_80054A1C(M2C_UNK);                     /* extern */

void func_80055BFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800549B0((s32 *)0xB1FFFFE4, arg1);
    func_800549B0((s32 *)0xB1FFFFE8, arg2);
    func_800549B0((s32 *)0xB1FFFFEC, arg3);
    func_800549B0((s32 *)0xB1FFFFE0, arg0);
    do {
        func_80054A1C(0x3E8);
        if (func_800549E4((s32 *)0xB1FFFFF0) != 0) {
            __builtin_mips_debug_break_1();
        }
    } while (func_800549E4((s32 *)0xB1FFFFE0) != 0);
    func_800549E4((s32 *)0xB1FFFFDC);
}
