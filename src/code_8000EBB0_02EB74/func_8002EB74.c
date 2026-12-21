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

/* Loads six 16-bit fields for the given index: four from the 4-byte-stride entry and two from the 2-byte-stride entry. */ /* Loads six 16-bit fields for the given index from a table: two from the 4-byte-stride entry, two more from it at offsets 0x3C and 0x3E, and two from the 2-byte-stride entry. */ void func_8002EB74(s32 table, s32 index, u16 *outA, u16 *outB, u16 *outC, u16 *outD, u16 *outE, u16 *outF) {
    void *entry2;
    void *entry4;

    entry4 = table + (index * 4);
    *outA = M2C_FIELD(entry4, u16 *, 0x24);
    *outB = M2C_FIELD(entry4, u16 *, 0x26);
    *outC = M2C_FIELD(entry4, u16 *, 0x3C);
    entry2 = table + (index * 2);
    *outD = M2C_FIELD(entry4, u16 *, 0x3E);
    *outE = M2C_FIELD(entry2, u16 *, 0x54);
    *outF = M2C_FIELD(entry2, u16 *, 0x60);
}

