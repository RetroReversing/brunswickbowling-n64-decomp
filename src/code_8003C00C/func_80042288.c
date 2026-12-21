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

M2C_UNK pushSlotRecord(u8 *, s32, u8 *);

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[2]; } __repair_words2;

/* Copies entry `index` of the 0x38-byte table at `table` into a local buffer, sets three levels to 100 and queues the buffer. */
void func_80042288(s32 table, s32 index) {
    u8 entryBuf[0x38];
    u8 *dst;
    u32 base;
    u8 *src;
    u8 *end;
    s32 i;
    s32 level;

    dst = entryBuf;
    base = (u32)index * 0x38U + (u32)table;
    src = (u8 *)(base + 0x48U);
    end = (u8 *)(base + 0x78U);
    do {
        *(__repair_words4 *)dst = *(__repair_words4 *)src;
        src += 0x10;
        dst += 0x10;
    } while (src != end);
    *(__repair_words2 *)dst = *(__repair_words2 *)src;

    i = 0;
    level = 100;
    do {
        ((u8 *) (entryBuf) + i * 0x10)[0x10] = 0;
        ((u8 *) (entryBuf) + i * 0x10)[0x11] = (u8)level;
        i += 1;
    } while (i < 3);
    pushSlotRecord(entryBuf, level, dst);
}
