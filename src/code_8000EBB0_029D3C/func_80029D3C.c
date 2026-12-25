#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int setupPanelB;
extern unsigned char D_80089B21;
s32 randRange();
s32 copyTileRun();
s32 startVoiceRequest();
extern s32 D_80089B38;
extern char ballVoiceRequest[];
extern s32 blinkTimer;
extern char D_800904A4[];
extern char D_80090C9C[];
extern char D_80091494[];
extern char D_80091C8C[];
extern char D_80092880[];

/* Flips one slot bit in the 16-bit slot mask, updates the per-slot flag tables, and when no slots are left picks a new slot and recurses. */ void func_80029D3C(void *slotState, s32 slot, s32 flush) {
    s32 shift;
    s32 nextSlot;
    s32 slotOffset;
    s32 slotOffsetOn;
    u16 mask;
    char *slotRow;

    shift = 0xE - slot;
    mask = M2C_FIELD(slotState, u16 *, 0x18) ^ (1 << shift);
    M2C_FIELD(slotState, u16 *, 0x18) = mask;
    if (((s16) mask >> shift) & 1) {
        slotOffset = slot * 0xCC;
        slotRow = D_800904A4 + slotOffset;
        *(s32 *)(slotRow + 0xA0) = 0;
        slotRow = D_80091494 + slotOffset;
        *(s32 *)(slotRow + 0xA0) = 0;
        slotRow = D_80090C9C + slotOffset;
        *(s32 *)(slotRow + 0xA0) = 0;
        slotRow = D_80091C8C + slotOffset;
        *(s32 *)(slotRow + 0xA0) = 0;
        slotOffset += (s32) D_80092880;
        *(s32 *)((char *) slotOffset + 0xA0) = 1;
    } else {
        slotOffsetOn = slot * 0xCC;
        slotRow = D_800904A4 + slotOffsetOn;
        *(s32 *)(slotRow + 0xA0) = 1;
        slotRow = D_80091494 + slotOffsetOn;
        *(s32 *)(slotRow + 0xA0) = 1;
        slotRow = D_80090C9C + slotOffsetOn;
        *(s32 *)(slotRow + 0xA0) = 1;
        slotRow = D_80091C8C + slotOffsetOn;
        *(s32 *)(slotRow + 0xA0) = 1;
        slotOffsetOn += (s32) D_80092880;
        *(s32 *)((char *) slotOffsetOn + 0xA0) = 0;
    }
    if ((s16) M2C_FIELD(slotState, u16 *, 0x18) == 0) {
        do {
            nextSlot = randRange(0xA);
        } while (nextSlot == slot);
        func_80029D3C(slotState, nextSlot, 1);
    }
    if (flush != 0) {
        startVoiceRequest(ballVoiceRequest, 0);
        copyTileRun(setupPanelB, 0, 5, 0, (s32) M2C_FIELD(&setupPanelB, u8 *, 5), 4);
        D_80089B38 = blinkTimer;
    }
}

