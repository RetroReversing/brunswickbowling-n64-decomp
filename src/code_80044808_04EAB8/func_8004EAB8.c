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

s32 addTypeTwoListEntry(s32, s32, s32); /* matched callee */
s32 *allocDefaultScoreWindow(s32, s32); /* matched callee */
s32 *heapAllocAligned(s32, s32, M2C_UNK);       /* extern */
M2C_UNK openScoreWindow(s16 *);                       /* extern */
M2C_UNK initNodeFreeList(s32, s32, M2C_UNK);           /* extern */
extern s32 sceneHeap;
extern char blackFillObj[];
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 activeScoreWindow;
extern s32 *D_8009CFC4;
extern s32 scoreTable;
void drawScoreEntries(void);

typedef struct { s16 x, y, w, h; } Rect;

/* Allocates the score table for playerCount players and sets up the full-screen and footer score windows. */ void func_8004EAB8(s32 playerCount) {
    Rect sp10;
    s32 table;
    u32 slotOffset;
    u32 rowOffset;
    u32 tableSize;

    slotOffset = (u32)playerCount - 1;
    slotOffset <<= 2;
    rowOffset = (u32)playerCount << 6;
    rowOffset += 0x14;
    tableSize = slotOffset + rowOffset;

    sp10 = (Rect){0, 0, defaultViewWidth, defaultViewHeight};
    {
    Rect sp18;
    sp18 = (Rect){0, defaultViewHeight - 0x50, defaultViewWidth, 0x50};
    table = *heapAllocAligned(sceneHeap, (s32)tableSize, 0x10);
    scoreTable = table;
    initNodeFreeList(table, playerCount, 0x40);
    addTypeTwoListEntry((s32) &drawScoreEntries, (s32) blackFillObj, 0x3FC3);
    activeScoreWindow = 0;
    D_8009CFC4 = allocDefaultScoreWindow((s32) &sp10, 1);
    openScoreWindow((s16 *)&sp18);
    }
}

