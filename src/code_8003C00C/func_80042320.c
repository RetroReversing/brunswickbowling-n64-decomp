#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
M2C_UNK pushSlotRecord(u8 *, s32, s32);

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[2]; } __repair_words2;

/* Copies one 0x38-byte record from recordTable into a local buffer, rewrites the colour bytes of its first three 0x10-byte entries, and passes the buffer on to pushSlotRecord. */ void func_80042320(s32 recordTable, s32 recordIndex) {
    u8 record[0x38];
    u8 *dst;
    u32 recordAddr;
    u8 *src;
    u8 *srcEnd;
    u8 *entry;
    s32 i;
    s32 level;

    dst = record;
    recordAddr = (u32)recordIndex * 0x38U + (u32)recordTable;
    src = (u8 *)(recordAddr + 0x48U);
    srcEnd = (u8 *)(recordAddr + 0x78U);
    do {
        *(__repair_words4 *)dst = *(__repair_words4 *)src;
        src += 0x10;
        dst += 0x10;
    } while (src != srcEnd);
    *(__repair_words2 *)dst = *(__repair_words2 *)src;

    i = 0;
    level = 100;
    do {
        entry = record + i * 0x10;
        entry[8] = entry[0xC] >> 3;
        entry[9] = entry[0xD] >> 3;
        entry[0xA] = entry[0xE] >> 3;
        entry[0x10] = 0;
        entry[0x11] = level;
        i += 1;
    } while (i < 3);
    pushSlotRecord(record, i, level);
}

