#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct PinRecords {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} PinRecords;
extern void formatDollarAmount(s32, char *);
extern void func_8002A890(void *, void *, s32, char *, char *, char *, char *, s32);
extern s32 allOtherPlayersDone(PinRecords *, s32);
extern void sprintfToBuffer();
extern char D_80074024[], D_80074028[], D_8007430C[], D_80074330[], D_80074348[], D_80074364[];
extern char D_8007437C[], D_8007438C[], D_800743A4[], D_800743B4[], D_800743D0[], D_800743E8[];
extern char D_800743FC[], D_80074410[], D_80074420[], D_80074430[], D_80074440[];
extern s32 currentPlayer;
extern s32 playerNameTable[];
extern s32 blinkListHead;
extern s32 blinkContainer;
extern PinRecords playerPinRecords;

void func_800177C0(void) {
    char sp20[0x20];
    char sp40[0x40];
    char sp80[0x40];
    char spC0[0x40];
    char sp100[0x40];
    char *suffix;
    s32 var_s1;
    s32 plural;
    s32 count;
    PinRecords *p;

    var_s1 = 0;
    if (playerPinRecords.unk0 != 0) {
        formatDollarAmount(playerPinRecords.unk1C, sp20);
        if (playerPinRecords.unk8 != 0) {
            if (playerPinRecords.unkC == currentPlayer) {
                sprintfToBuffer(sp40, D_8007430C, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(sp80, D_80074028);
                sprintfToBuffer(spC0, D_80074330, playerNameTable[currentPlayer]);
                count = playerPinRecords.unk18;
                suffix = count >= 2 ? D_80074024 : D_80074028;
                sprintfToBuffer(sp100, D_80074348, count, suffix, sp20);
                var_s1 = 1;
            } else if (playerPinRecords.unk30 == 1) {
                sprintfToBuffer(sp40, D_80074364, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(sp80, D_80074028);
                sprintfToBuffer(spC0, D_8007437C, playerNameTable[currentPlayer]);
                sprintfToBuffer(sp100, D_8007438C);
                var_s1 = 1;
            } else if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                sprintfToBuffer(sp40, D_80074364, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(sp80, D_80074028);
                sprintfToBuffer(spC0, D_800743A4, playerNameTable[currentPlayer]);
                count = playerPinRecords.unk18;
                suffix = count >= 2 ? D_80074024 : D_80074028;
                sprintfToBuffer(sp100, D_800743B4, count, suffix, sp20);
                var_s1 = 1;
            }
        } else if (playerPinRecords.unk4 != 0) {
            do { } while (0);
            p = &playerPinRecords;
            if (1 == p->unk30) {
                if (allOtherPlayersDone(p, currentPlayer) != 0) {
                    sprintfToBuffer(sp40, D_800743D0, sp20);
                    sprintfToBuffer(sp80, D_80074028);
                    sprintfToBuffer(spC0, D_8007437C, playerNameTable[currentPlayer]);
                    plural = 0;
                    if (p->unk18 >= 2) {
                        plural = 's';
                    }
                    sprintfToBuffer(sp100, D_800743E8, p->unk18, plural);
                } else {
                    sprintfToBuffer(sp40, D_800743FC, sp20);
                    sprintfToBuffer(sp80, D_80074028);
                    sprintfToBuffer(spC0, D_800743A4, playerNameTable[currentPlayer]);
                    plural = 0;
                    if (p->unk18 >= 2) {
                        plural = 's';
                    }
                    sprintfToBuffer(sp100, D_80074410, p->unk18, plural);
                }
                var_s1 = 1;
            } else {
                if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                    sprintfToBuffer(sp40, D_80074420, sp20);
                    sprintfToBuffer(sp80, D_80074028);
                    sprintfToBuffer(spC0, D_80074430, playerNameTable[currentPlayer]);
                    count = playerPinRecords.unk18;
                    suffix = count >= 2 ? D_80074024 : D_80074028;
                    sprintfToBuffer(sp100, D_80074440, count, suffix);
                    var_s1 = 1;
                }
            }
        }
    }
    if (var_s1 != 0) {
        func_8002A890(&blinkContainer, &blinkListHead, 0x1388, sp40, sp80, spC0, sp100, 1);
    }
}


