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
void queueFourLineMessage(s32 *, s32 *, s32, char *, char *, char *, char *, s32);

static inline s32 getState(PinRecords *p) {
    return p->unk30;
}
static inline s32 isTrue(s32 x) {
    return x != 0;
}
/* Builds the four-line skins result message for the end of a turn, picking the variant from the skins state, and shows it for 5000 ticks. */
void func_80019750(void) {
    char amountText[0x20];
    char line1[0x40];
    char line2[0x40];
    char line3[0x40];
    char line4[0x40];
    s32 turnWraps;
    PinRecords *skinsRec;
    s32 hasCarry;
    char *skinSuffix;
    s32 skinCount;
    u8 *playerName;

    turnWraps = 0;
    if (nextTurnWraps(&playerPinRecords, currentPlayer) != 0 || playerPinRecords.unk30 == 2) {
        turnWraps = 1;
    }
    if (turnWraps != 0) {
        skinsRec = &playerPinRecords;
        switch (getState(skinsRec)) {
        case 1:
            hasCarry = 0;
            if (skinsRec->unk8 != 0) {
                hasCarry = isTrue(skinsRec->unk28 != 1);
            }
            if (hasCarry) {
                formatDollarAmount(skinsRec->unk1C, amountText);
                sprintfToBuffer(line1, D_80074624);
                sprintfToBuffer(line2, D_8007463C);
                skinCount = skinsRec->unk18;
                if (skinCount >= 2) {
                    skinSuffix = D_80074640;
                } else {
                    skinSuffix = D_8007463C;
                }
                sprintfToBuffer(line3, D_80074644, skinCount, skinSuffix, amountText);
                sprintfToBuffer(line4, D_80074658);
            } else {
                formatDollarAmount(skinsRec->unk24, amountText);
                sprintfToBuffer(line1, D_80074678, playerNames[skinsRec->unk10].text);
                sprintfToBuffer(line2, D_8007463C);
                sprintfToBuffer(line3, D_8007468C, playerNames[skinsRec->unk10].text);
                skinCount = skinsRec->unk20;
                if (skinCount >= 2) {
                    skinSuffix = D_80074640;
                } else {
                    skinSuffix = D_8007463C;
                }
                sprintfToBuffer(line4, D_80074694, skinCount, skinSuffix, amountText);
            }
            break;
        case 2:
            formatDollarAmount(skinsRec->unk1C, amountText);
            playerName = playerNames[currentPlayer].text;
            sprintfToBuffer(line1, D_800746A8, playerName);
            sprintfToBuffer(line2, D_8007463C);
            skinCount = skinsRec->unk18;
            if (skinCount >= 2) {
                skinSuffix = D_80074640;
            } else {
                skinSuffix = D_8007463C;
            }
            sprintfToBuffer(line3, D_800746BC, skinCount, skinSuffix, amountText);
            sprintfToBuffer(line4, D_800746D4);
            break;
        case 0:
            formatDollarAmount(skinsRec->unk1C, amountText);
            if (skinsRec->unk8 != 0) {
                sprintfToBuffer(line1, D_80074624);
                sprintfToBuffer(line2, D_8007463C);
                skinCount = skinsRec->unk18;
                if (skinCount >= 2) {
                    skinSuffix = D_80074640;
                } else {
                    skinSuffix = D_8007463C;
                }
                sprintfToBuffer(line3, D_80074644, skinCount, skinSuffix, amountText);
                sprintfToBuffer(line4, D_80074658);
            } else {
                sprintfToBuffer(line1, D_800746F4, skinsRec->unk2C + 1);
                sprintfToBuffer(line2, D_8007463C);
                skinCount = skinsRec->unk18;
                if (skinCount >= 2) {
                    skinSuffix = D_80074640;
                } else {
                    skinSuffix = D_8007463C;
                }
                sprintfToBuffer(line3, D_800746BC, skinCount, skinSuffix, amountText);
                sprintfToBuffer(line4, D_800746D4);
            }
            break;
        }
        queueFourLineMessage(&blinkContainer, &blinkListHead, 0x1388, line1, line2, line3, line4, 0);
    }
}
