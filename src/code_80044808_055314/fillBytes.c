#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8000C394 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piFillBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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
void piWriteWord(u8 *, u32);
void piWriteByteAt(u8 *, u8);

/* Fills n bytes at dst with value c. Unaligned head and tail bytes go through
 * piWriteByteAt; the aligned middle is written a word at a time with piWriteWord. */
/* Fills count bytes at dst with one byte value, byte-by-byte until aligned, then a word at a time. */ void fillBytes(u8 *dst, u8 fillByte, u32 remaining) {
    u32 word;

    while (remaining != 0 && ((u32) dst & 3) != 0) {
        piWriteByteAt(dst++, fillByte & 0xFF);
        remaining--;
    }
    if (remaining >= 4) {
        {u32 t = fillByte & 0xFF;
        word = (t << 24) | (t << 16) | (t << 8) | t;}
        do {
            piWriteWord(dst, word);
            remaining -= 4;
            dst += 4;
        } while (remaining >= 4);
    }
    while (remaining != 0) {
        piWriteByteAt(dst++, fillByte & 0xFF);
        remaining--;
    }
}
