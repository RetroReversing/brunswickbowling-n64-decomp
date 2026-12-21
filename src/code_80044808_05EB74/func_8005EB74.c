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

M2C_UNK initSynFx(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK fxListPush(s32, M2C_UNK, s32);           /* extern */
M2C_UNK fxSetOwner(s32, M2C_UNK, s32);           /* extern */

/* Initialises the synth effect slot at slotIndex (0x4C bytes each) in obj's table and returns its effect block. */ s32 func_8005EB74(void *obj, s16 slotIndex, M2C_UNK param2, M2C_UNK param3) {
    s32 slotBase;
    s32 slotOffset;

    slotOffset = slotIndex * 0x4C;
    initSynFx(M2C_FIELD(obj, s32 *, 0x34) + slotOffset + 0x20, param2, param3);
    slotBase = M2C_FIELD(obj, s32 *, 0x34) + slotOffset;
    fxSetOwner(slotBase + 0x20, 1, slotBase);
    fxListPush(M2C_FIELD(obj, s32 *, 0x30), 2, M2C_FIELD(obj, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(obj, s32 *, 0x34) + slotOffset + 0x20;
}

