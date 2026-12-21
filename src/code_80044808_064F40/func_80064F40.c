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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK fxListPush(s32, M2C_UNK, s32);           /* extern */
M2C_UNK fxSetOwner(s32, M2C_UNK, s32);           /* extern */

/* Takes slot `index` from the pool's slot array (0x4C bytes each), initialises the effect at slot+0x20 with alFxNew, links it into the pool list, and returns it. */ s32 func_80064F40(void *pool, s16 index, M2C_UNK params, M2C_UNK heap) {
    s32 slot;
    s32 slotOffset;

    slotOffset = index * 0x4C;
    alFxNew(M2C_FIELD(pool, s32 *, 0x34) + slotOffset + 0x20, params, heap);
    slot = M2C_FIELD(pool, s32 *, 0x34) + slotOffset;
    fxSetOwner(slot + 0x20, 1, slot);
    fxListPush(M2C_FIELD(pool, s32 *, 0x30), 2, M2C_FIELD(pool, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(pool, s32 *, 0x34) + slotOffset + 0x20;
}

