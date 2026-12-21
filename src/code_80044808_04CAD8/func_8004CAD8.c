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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK **heapAllocAligned(s32, s32, M2C_UNK);         /* extern */
extern s32 scoreHeap;

/* Allocates size bytes plus a 16-byte header from scoreHeap, links the block pointer in the header, and returns the data after the header (NULL if the heap is full). */ M2C_UNK **func_8004CAD8(s32 size) {
    M2C_UNK **block;
    M2C_UNK **header;
    M2C_UNK **data;

    block = heapAllocAligned(scoreHeap, size + 0x10, 0x10);
    data = NULL;
    if (block == NULL) {
        return data;
    }
    header = *block;
    data = (s8 *) header + 0x10;
    *header = block;
    return data;
}

