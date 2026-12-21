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

extern s32 blinkTimer;

typedef struct { u8 pad_0[0x4]; void * f4; u8 pad_8[0x6C]; void * f74; u8 pad_78[0x3C]; s32 fB4; u8 pad_B8[0x3C]; s32 fF4; } PtrRec_temp_a0;
/* Stores a voice in the given slot of the slot table and stamps both the voice and the slot with the current blink timer. */ s32 func_80037B94(s32 slotTable, void *voice, s16 slotIndex) {
    void *slot;

    slot = slotTable + (slotIndex * 4);
    ((PtrRec_temp_a0 *) slot)->f4 = voice;
    ((PtrRec_temp_a0 *) slot)->fB4 = (s32) blinkTimer;
    M2C_FIELD(voice, s16 *, 0xE) = slotIndex;
    M2C_FIELD(voice, s16 *, 0x14) = 0;
    ((PtrRec_temp_a0 *) slot)->f74 = voice;
    ((PtrRec_temp_a0 *) slot)->fF4 = (s32) blinkTimer;
    return (s32) slotIndex;
}

