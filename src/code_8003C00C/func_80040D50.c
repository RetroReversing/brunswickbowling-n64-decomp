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

void layoutSelectMenu();
void loadIndexedPair();
s32 sprintfToBuffer();
extern char D_8007920C[];
extern char D_800792C4[];
extern char D_800792D8[];
extern char D_800792F0[];
extern char D_80079304[];
extern char D_80079308[];
extern char D_8007931C[];
extern char D_80079334[];
extern char D_8007934C[];
extern char D_80079360[];
extern char D_80079374[];
extern char D_8007938C[];
extern char D_800793A0[];
extern char D_800793B0[];
extern char D_800793C4[];
extern char D_800793DC[];
extern char D_800793F0[];
extern char D_80079404[];
extern char D_80079418[];
extern char D_8007942C[];
extern char D_80079440[];
extern char D_80079458[];
extern char D_80079470[];
extern char D_80079484[];
extern char D_80079498[];
extern char D_800794B0[];
extern char D_800794C8[];
extern char D_800794D8[];
extern char D_800794EC[];
extern char D_80079500[];
extern char D_80079518[];
extern char D_8007952C[];
extern char D_80079540[];
extern char D_80079558[];
extern char D_80079570[];
extern char D_80079588[];
extern char D_8007959C[];
extern char D_800795B0[];
extern char D_800795C4[];
extern char D_800795D8[];
extern s32 D_80083A70;
extern char scoreScreenObj[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char bitEntryTable[];

/* Fills the select-menu rows with the controller pak status messages for messageKind (formatting the slot number where needed), then lays out the menu and loads the score screen object. */ void func_80040D50(void *menuState, u32 messageKind, s32 slotIndex) {
    u8 *__base_D_8008D8EC;
    s32 __index_D_8008D8EC;
    s32 *var_a0;
    s32 *var_a0_2;
    s32 *var_a0_3;
    char *text;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a1_4;
    char *entry;
    char *source;
    s32 kind;
    s32 i;
    s32 var_a2_2;
    s32 slot;
    s32 row;
    s32 var_s4_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    __base_D_8008D8EC = 0;

    slot = slotIndex;
    i = 0;
    source = D_8008CEB0;
    kind = 6;
    entry = selectMenuEntries;
    text = selectMenuText;
    do {
        M2C_FIELD(entry, s32 **, 0xC) = text;
        M2C_FIELD(entry, char **, 8) = source;
        M2C_FIELD(entry, s32 *, 0) = kind;
        entry += 0x10;
        i += 1;
        text += 0x20;
    } while (i < 0x10);
    if (slot == -1) {
        slot = M2C_FIELD(menuState, s32 *, 0x8C);
    }
    sprintfToBuffer(selectMenuText, D_8007920C, i, kind);
    sprintfToBuffer(selectMenuText + 0x20, D_8007920C);
    sprintfToBuffer(selectMenuText + 0x40, D_8007920C);
    row = 4;
    sprintfToBuffer(selectMenuText + 0x60, D_8007920C);
    switch (messageKind) {
    case 0:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800792C4);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800792D8);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800792F0);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079304, *(s32 *)((slot * 4) + bitEntryTable));
        temp_v0 = (row * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007920C);
        temp_v0_2 = (row * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_2, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079308);
        break;
    case 1:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007931C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079334);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079304, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    default:
        break;
    case 2:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007934C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079360);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800792F0);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079304, *(s32 *)((slot * 4) + bitEntryTable));
        __index_D_8008D8EC = row * 0x10;
        __base_D_8008D8EC = selectMenuEntries;
        temp_v0_3 = __base_D_8008D8EC + __index_D_8008D8EC;
        M2C_FIELD(temp_v0_3, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007920C);
        temp_v0_4 = (row * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_4, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079374, 0x3E);
        break;
    case 3:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007938C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800793A0, *(s32 *)((slot * 4) + bitEntryTable));
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800793B0);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800793C4);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800793DC);
        break;
    case 6:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800793F0);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079404);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079418, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 7:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007942C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079440);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        temp_v0_5 = (row * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_5, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007920C);
        temp_v0_6 = (row * 0x10) + selectMenuEntries;
        M2C_FIELD(temp_v0_6, s32 **, 8) = assignControllerText;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 8;
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079470, 0x3E);
        break;
    case 15:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079484);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079498);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794B0, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 14:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794C8);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794D8);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 12:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794EC);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079500);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 13:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079518);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079500);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 17:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079540);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 16:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079558);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 8:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794EC);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079570);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 10:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079518);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079588);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007959C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800795B0, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 9:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_8007952C);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800795C4);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    case 11:
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800795D8);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_800794D8);
        sprintfToBuffer((row++ << 5) + selectMenuText, D_80079458, *(s32 *)((slot * 4) + bitEntryTable));
        break;
    }
    layoutSelectMenu(D_80083A70, (s32) &selectMenuEntries, row);
    loadIndexedPair(scoreScreenObj, 0x18);
}

