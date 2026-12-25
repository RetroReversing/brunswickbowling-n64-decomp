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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sprintfToBuffer();      /* extern */
extern M2C_UNK D_80079180;
extern M2C_UNK D_8007918C;
extern M2C_UNK D_800791A4;
extern M2C_UNK D_800791B4;
extern M2C_UNK D_800791C8;
extern s32 blinkTimer;
extern M2C_UNK bitEntryTable;

typedef struct { unsigned char pad[108]; int value; } __repair_field_6C;

/* Writes the menu text for one controller pak slot in the given state (checking, full, error, or available) and returns 1 if the entry can be selected. Clears the selection if this slot was selected and is no longer usable. */
s32 func_80040188(void *menu, s32 slot, u32 state) {
    s32 temp;
    s32 selected;
    s32 value;
    s32 updateValue;
    s32 result;
    void *entryPtr;

    updateValue = 1;
    switch (state) {
    case 0:
        if (M2C_FIELD((menu + ((slot << 2))), s32 *, 0x6C) == -2) {
            value = -1;
            sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_80079180);
        } else {
            updateValue = 0;
        }
        temp = (menu + ((slot << 2)));
        temp = ~M2C_FIELD(temp, s32 *, 0x6C) != 0;
        result = temp;
        break;
    case 1:
        do { sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_8007918C, (&bitEntryTable)[slot]); } while (0);
        selected = M2C_FIELD(menu, s32 *, 0x8C);
        value = 0;
        result = 1;
        if (slot == selected) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        }
        break;
    case 10:
        do { sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_800791A4, (&bitEntryTable)[slot]); } while (0);
        selected = M2C_FIELD(menu, s32 *, 0x8C);
        value = -2;
        result = 1;
        if (slot == selected) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        }
        break;
    case 2:
        sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_80079180);
        value = -1;
        if (slot == M2C_FIELD(menu, s32 *, 0x8C)) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        }
        result = 0;
        break;
    case 5:
        do { do { sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_800791B4, (&bitEntryTable)[slot]); } while (0); } while (0);
        selected = M2C_FIELD(menu, s32 *, 0x8C);
        value = 3;
        result = 1;
        if (slot == selected) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        }
        break;
    case 9:
        value = 4;
        sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_800791B4, (&bitEntryTable)[slot]);
        result = 1;
        break;
    case 7:
        sprintfToBuffer(menu + ((slot * 0x18) + 0xC), &D_800791C8, (&bitEntryTable)[slot]);
        do { value = 1;
        result = 1;
        if (slot == M2C_FIELD(menu, s32 *, 0x8C)) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        } } while (0);
        break;
    default:
    other:
        selected = M2C_FIELD(menu, s32 *, 0x8C);
        value = -2;
        result = 1;
        if (slot == selected) {
            M2C_FIELD(menu, s32 *, 0x8C) = -1;
        }
        break;
    }
    if (updateValue != 0) {
        entryPtr = menu + (slot * 4);
        if (value != ((__repair_field_6C *)entryPtr)->value) {
            ((__repair_field_6C *)entryPtr)->value = value;
            M2C_FIELD(entryPtr, s32 *, 0x7C) = (s32) blinkTimer;
        }
    }
    return result;
}
