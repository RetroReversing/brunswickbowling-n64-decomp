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

s32 startVoiceRequest();
s32 setObjectPos(s32 *, f32, f32, f32);    /* extern */
extern char slotPositionTable[];
extern char slotNextTable[];
extern char slotCycleIndex[];
extern char D_8008C87C[];
extern char D_800927B4[];

/* Selects a slot on the menu: stores it at +0x40, plays a sound when it changes (if playSound is set), and moves the cursor to the slot's position. */ void func_80029B70(void *menu, s32 slot, s32 playSound) {
    char *__base_D_80089A04;
    void *pos;

    if ((M2C_FIELD(menu, s32 *, 0x40) != slot)) {
        if ((playSound != 0)) {
            startVoiceRequest(D_8008C87C, 0);
        }
    }
    { u8 *bp = slotPositionTable; pos = bp + slot * 0xC; }
    M2C_FIELD(menu, s32 *, 0x40) = slot;
    setObjectPos(D_800927B4, (f32) M2C_FIELD(pos, s32 *, 0), (f32) M2C_FIELD(pos, s32 *, 4), (f32) M2C_FIELD(pos, s32 *, 8));
    __base_D_80089A04 = slotNextTable;
    *(*(slot + slotCycleIndex) + __base_D_80089A04) = (s8) slot;
}

