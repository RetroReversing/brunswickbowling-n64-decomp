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

M2C_UNK releaseVoiceSlot(void *, s16);                 /* extern */
M2C_UNK fadeVoiceChannels(M2C_UNK, M2C_UNK);            /* extern */
extern s32 blinkTimer;

/* Resets the voice manager: stores the blink timer, fades the voice channels, releases the 16 voice slots and clears their tables. */ void func_80037C78(void *manager) {
    s32 slotIndex;
    s32 entryIndex;
    void *slotPtr;
    void *entryPtr;
    M2C_FIELD(manager, s32 *, 0x134) = (s32) blinkTimer;
    fadeVoiceChannels(3, 1);
    slotPtr = manager;
    slotIndex = 0;
    do {
        releaseVoiceSlot(manager, slotIndex);
        M2C_FIELD(slotPtr, s32 *, 0xB4) = 0;
        slotIndex += 1;
        slotPtr += 4;
    } while (slotIndex < 0x10);
    entryIndex = 0xB;
    entryPtr = manager + 0x2C;
    do {
        M2C_FIELD(entryPtr, s32 *, 0x44) = 0;
        entryIndex -= 1;
        entryPtr -= 4;
    } while (entryIndex >= 0);
    M2C_FIELD(manager, s32 *, 0x138) = 0;
}

