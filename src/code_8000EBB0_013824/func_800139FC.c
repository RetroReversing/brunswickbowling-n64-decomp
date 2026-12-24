#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void queueRecordDraw(void *);
void setSpriteMode(void *, s32);
s32 drawTextLine(void *, s32, s32, s16, s16, s32);
extern s32 tempoEventObj;
extern s32 D_8008CEB0;
extern s32 hudSuppressFlag;
typedef struct {
    char pad0[0x14];
    s32 m14;
    u16 m18;
    u16 m1A;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x1C];
    s32 m40;
    s32 m44;
} Rec;
typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
} Spr;
extern Spr D_8008BD10, D_8008BD50, D_8008BE90;

void func_800139FC(Rec *arg0) {
    s32 sel;
    s32 style;
    s32 x, y;

    sel = tempoEventObj == (s32) arg0;
    style = sel * 2;
    if (arg0->m20 != 0) {
        style = 9;
    }
    if (arg0->m40 != -1) {
        arg0->m44 = hudSuppressFlag;
        hudSuppressFlag = arg0->m40;
        setSpriteMode(&D_8008BD10, arg0->m40);
        setSpriteMode(&D_8008BE90, arg0->m40);
        setSpriteMode(&D_8008BD50, arg0->m40);
    }
    if (sel != 0) {
        x = arg0->m18; y = arg0->m1A;
        D_8008BD10.m10 = x; D_8008BD10.m12 = y;
        queueRecordDraw(&D_8008BD10);
        x = arg0->m18 + 0xA; y = arg0->m1A + 4;
        D_8008BE90.m10 = x; D_8008BE90.m12 = y;
        queueRecordDraw(&D_8008BE90);
    } else {
        x = arg0->m18; y = arg0->m1A;
        D_8008BD50.m10 = x; D_8008BD50.m12 = y;
        queueRecordDraw(&D_8008BD50);
    }
    drawTextLine(&D_8008CEB0, style, 0, arg0->m18 + 0x1E, arg0->m1A + 1, arg0->m14);
    if (arg0->m40 != -1) {
        hudSuppressFlag = arg0->m44;
    }
}

