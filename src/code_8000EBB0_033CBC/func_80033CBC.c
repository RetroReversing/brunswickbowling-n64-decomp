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

M2C_UNK queueRecordDraw(s32);                         /* extern */
M2C_UNK stepLaneSprites(M2C_UNK *);                   /* extern */
M2C_UNK drawHudRec(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 blinkFrameCount;
extern s32 D_8008BA48;
extern s32 D_8008BA50;
extern s32 D_8008BA58;
extern s32 D_8008BA60;
extern s32 D_8008BA68;
extern s32 D_8008BA70;
extern s32 D_8008BA78;
extern s32 D_8008BA80;
extern s32 D_8008BA88;
extern M2C_UNK hudRec;

/* Clears the nine handles in the lane display list and redraws the lane marker at the position derived from the lane's 0x2FA field. */ void func_80033CBC(void *lane) {
    s32 markerPos;

    stepLaneSprites(&hudRec);
    markerPos = (s32) (M2C_FIELD(lane, s16 *, 0x2FA) * 0xCC) / (s32) blinkFrameCount;
    queueRecordDraw(D_8008BA48);
    queueRecordDraw(D_8008BA50);
    queueRecordDraw(D_8008BA58);
    queueRecordDraw(D_8008BA60);
    queueRecordDraw(D_8008BA68);
    queueRecordDraw(D_8008BA70);
    queueRecordDraw(D_8008BA78);
    queueRecordDraw(D_8008BA80);
    queueRecordDraw(D_8008BA88);
    drawHudRec(&hudRec, 0xD0, 0xDE, 0, 0xD0, 5, 0x60, 0x60, 0x50, 0, 0);
    drawHudRec(&hudRec, 0xD2, 0xDF, 0, markerPos, 3, 0, 0xFF, 0, 0, 0);
}

