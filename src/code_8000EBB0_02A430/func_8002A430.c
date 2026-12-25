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

s32 setSlotSelection();
s32 rebuildSlotCycle();
s32 toggleSlotBit();
s32 resetSlotMenu();
s32 runSlotSetupEffects();
extern u8 D_800899EC[];
extern u8 D_800899F8[];
extern u8 slotNextTable[];
extern u8 slotCycleIndex[];

/* Handles a slot-menu event code (0x20A-0x216) for the menu object: steps the selected slot through its lookup tables, updates the slot's state, or runs its handler. Returns 0. */ s32 func_8002A430(void *menu, s32 unusedArg, s32 event) {
    s32 selected;
    u8 *unusedPtr;
    switch (event) {
    case 0x20D:
        selected = *(s32 *)((s8 *)menu + 0x40);
        if (selected != 0) {
            setSlotSelection(menu, D_800899F8[selected], 1);
            rebuildSlotCycle(menu);
        }
        break;
    case 0x20E:
        selected = *(s32 *)((s8 *)menu + 0x40);
        if (selected != 0) {
            setSlotSelection(menu, D_800899EC[selected], 1);
            rebuildSlotCycle(menu);
        }
        break;
    case 0x20F:
        setSlotSelection(menu, slotNextTable[(slotCycleIndex[*(s32 *)((s8 *)menu + 0x40)] + 1) % 4], 1);
        break;
    case 0x210:
        setSlotSelection(menu, slotNextTable[(slotCycleIndex[*(s32 *)((s8 *)menu + 0x40)] + 3) % 4], 1);
        break;
    case 0x216:
        resetSlotMenu(menu);
        break;
    case 0x20A:
        toggleSlotBit(menu, *(s32 *)((s8 *)menu + 0x40), 1);
        break;
    case 0x20B:
        runSlotSetupEffects(menu);
        break;
    }
    return 0;
}

