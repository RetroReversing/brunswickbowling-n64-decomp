#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    unsigned char pad_0[20];
    s32 field_14;
    s16 field_18;
    u16 field_1A;
    unsigned char pad_1C[12];
    s32 field_28;
    s32 field_2C;
    unsigned char pad_30[4];
    char *field_34;
    unsigned char pad_38[2];
    u16 field_3A;
} Rec;

extern s32 hudSuppressFlag;
extern s32 tempoEventObj;
extern char D_8008BE90[];
extern char assignControllerText[];
extern char D_80073D70[];

s32 queueRecordDraw(void *);
void setSpriteMode(void *, s32);
s32 drawTextLine(void *, s32, s32, s32, s32, void *);
void sprintfToBuffer(char *, const char *, ...);

void func_80013CD8(Rec *arg0) {
    char sp18[0x80];
    s32 *sp98;
    s32 s1;
    s32 a1;
    s32 old;
    char *obj;
    char *vt;
    char *base;

    s1 = arg0->field_18;
    if (arg0->field_28 != -1) {
        arg0->field_2C = hudSuppressFlag;
        hudSuppressFlag = arg0->field_28;
        setSpriteMode(D_8008BE90, arg0->field_28);
    }
    if (tempoEventObj == (s32)arg0) {
        base = D_8008BE90;
        *(u16 *)(base + 0x10) = arg0->field_18;
        *(s16 *)(base + 0x12) = arg0->field_1A + 2;
        queueRecordDraw(D_8008BE90);
    }
    s1 += 0x10;
    sprintfToBuffer(sp18, D_80073D70, arg0->field_14);
    a1 = (tempoEventObj == (s32)arg0) ? 2 : 7;
    drawTextLine(assignControllerText, a1, 0, (s16)s1, (s16)arg0->field_1A, sp18);
    obj = arg0->field_34;
    vt = *(char **)obj;
    ((void (*)(void *, s32 **))(*(void **)(vt + 0x14)))(obj + *(s16 *)(vt + 0x10), &sp98);
    a1 = (tempoEventObj == (s32)arg0) ? 2 : 5;
    drawTextLine(assignControllerText, a1, 2, (s16)(arg0->field_18 + arg0->field_3A), (s16)arg0->field_1A, sp98);
    if (arg0->field_28 != -1) {
        hudSuppressFlag = arg0->field_2C;
    }
}

