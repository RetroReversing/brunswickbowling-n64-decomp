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

M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_80075980;
extern M2C_UNK containerObjectType;

/* Initialises a container object: sets its type, makes its child list empty (pointing at itself), clears its state, and zeroes its buffer. */ void *func_800200F4(void *container) {
    void *listHead;

    M2C_FIELD(container, M2C_UNK **, 0x1C) = &containerObjectType;
    listHead = container + 0x14;
    M2C_FIELD(listHead, void **, 4) = listHead;
    M2C_FIELD(container, void **, 0x14) = listHead;
    M2C_FIELD(container, M2C_UNK **, 0x1C) = &D_80075980;
    M2C_FIELD(container, s32 *, 0x12B8) = 0;
    M2C_FIELD(container, s32 *, 0x5480) = 0;
    memsetBytes(container + 0x1680, 0, 0x3E00);
    return container;
}

