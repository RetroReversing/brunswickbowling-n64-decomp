#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 pad0[2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 padC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 pad14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} PinRecords;
typedef struct { u8 text[0x5C]; } PlayerName;
extern PinRecords playerPinRecords;
extern PlayerName playerNames[];
extern s32 currentPlayer;
extern s32 blinkListHead;
extern s32 blinkContainer;
extern char D_80074624[];
extern char D_8007463C[];
extern char D_80074640[];
extern char D_80074644[];
extern char D_80074658[];
extern char D_80074678[];
extern char D_8007468C[];
extern char D_80074694[];
extern char D_800746A8[];
extern char D_800746BC[];
extern char D_800746D4[];
extern char D_800746F4[];
s32 nextTurnWraps(PinRecords *, s32);
void formatDollarAmount(s32, char *);
void sprintfToBuffer(char *, char *, ...);
void func_8002A890(s32 *, s32 *, s32, char *, char *, char *, char *, s32);

static inline s32 getState(PinRecords *p) {
    return p->unk30;
}
static inline s32 isTrue(s32 x) {
    return x != 0;
}
void func_80019750(void) {
    char sp20[0x20];
    char sp40[0x40];
    char sp80[0x40];
    char spC0[0x40];
    char sp100[0x40];
    s32 wraps;
    PinRecords *p;
    s32 flag;
    char *s;
    s32 n;
    u8 *name;

    wraps = 0;
    if (nextTurnWraps(&playerPinRecords, currentPlayer) != 0 || playerPinRecords.unk30 == 2) {
        wraps = 1;
    }
    if (wraps != 0) {
        p = &playerPinRecords;
        switch (getState(p)) {
        case 1:
            flag = 0;
            if (p->unk8 != 0) {
                flag = isTrue(p->unk28 != 1);
            }
            if (flag) {
                formatDollarAmount(p->unk1C, sp20);
                sprintfToBuffer(sp40, D_80074624);
                sprintfToBuffer(sp80, D_8007463C);
                n = p->unk18;
                if (n >= 2) {
                    s = D_80074640;
                } else {
                    s = D_8007463C;
                }
                sprintfToBuffer(spC0, D_80074644, n, s, sp20);
                sprintfToBuffer(sp100, D_80074658);
            } else {
                formatDollarAmount(p->unk24, sp20);
                sprintfToBuffer(sp40, D_80074678, playerNames[p->unk10].text);
                sprintfToBuffer(sp80, D_8007463C);
                sprintfToBuffer(spC0, D_8007468C, playerNames[p->unk10].text);
                n = p->unk20;
                if (n >= 2) {
                    s = D_80074640;
                } else {
                    s = D_8007463C;
                }
                sprintfToBuffer(sp100, D_80074694, n, s, sp20);
            }
            break;
        case 2:
            formatDollarAmount(p->unk1C, sp20);
            name = playerNames[currentPlayer].text;
            sprintfToBuffer(sp40, D_800746A8, name);
            sprintfToBuffer(sp80, D_8007463C);
            n = p->unk18;
            if (n >= 2) {
                s = D_80074640;
            } else {
                s = D_8007463C;
            }
            sprintfToBuffer(spC0, D_800746BC, n, s, sp20);
            sprintfToBuffer(sp100, D_800746D4);
            break;
        case 0:
            formatDollarAmount(p->unk1C, sp20);
            if (p->unk8 != 0) {
                sprintfToBuffer(sp40, D_80074624);
                sprintfToBuffer(sp80, D_8007463C);
                n = p->unk18;
                if (n >= 2) {
                    s = D_80074640;
                } else {
                    s = D_8007463C;
                }
                sprintfToBuffer(spC0, D_80074644, n, s, sp20);
                sprintfToBuffer(sp100, D_80074658);
            } else {
                sprintfToBuffer(sp40, D_800746F4, p->unk2C + 1);
                sprintfToBuffer(sp80, D_8007463C);
                n = p->unk18;
                if (n >= 2) {
                    s = D_80074640;
                } else {
                    s = D_8007463C;
                }
                sprintfToBuffer(spC0, D_800746BC, n, s, sp20);
                sprintfToBuffer(sp100, D_800746D4);
            }
            break;
        }
        func_8002A890(&blinkContainer, &blinkListHead, 0x1388, sp40, sp80, spC0, sp100, 0);
    }
}

