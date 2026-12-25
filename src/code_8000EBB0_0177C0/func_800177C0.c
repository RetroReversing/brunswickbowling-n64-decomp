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
extern void queueFourLineMessage(void *, void *, s32, char *, char *, char *, char *, s32);
extern s32 allOtherPlayersDone(PinRecords *, s32);
extern void sprintfToBuffer();
extern char D_80074024[], D_80074028[], D_8007430C[], D_80074330[], D_80074348[], D_80074364[];
extern char D_8007437C[], D_8007438C[], D_800743A4[], D_800743B4[], D_800743D0[], D_800743E8[];
extern char D_800743FC[], D_80074410[], D_80074420[], D_80074430[], D_80074440[];
extern s32 currentPlayer;
extern s32 playerEntries[];
extern s32 blinkListHead;
extern s32 blinkContainer;
extern PinRecords playerPinRecords;

/* Builds the four-line turn status message (frame, skins at stake, strike or elimination warnings) and shows it. */ void func_800177C0(void) {
    char moneyText[0x20];
    char line1[0x40];
    char line2[0x40];
    char line3[0x40];
    char line4[0x40];
    char *suffix;
    s32 hasMessage;
    s32 plural;
    s32 count;
    PinRecords *records;

    hasMessage = 0;
    if (playerPinRecords.unk0 != 0) {
        formatDollarAmount(playerPinRecords.unk1C, moneyText);
        if (playerPinRecords.unk8 != 0) {
            if (playerPinRecords.unkC == currentPlayer) {
                sprintfToBuffer(line1, D_8007430C, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(line2, D_80074028);
                sprintfToBuffer(line3, D_80074330, playerEntries[currentPlayer]);
                count = playerPinRecords.unk18;
                suffix = count >= 2 ? D_80074024 : D_80074028;
                sprintfToBuffer(line4, D_80074348, count, suffix, moneyText);
                hasMessage = 1;
            } else if (playerPinRecords.unk30 == 1) {
                sprintfToBuffer(line1, D_80074364, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(line2, D_80074028);
                sprintfToBuffer(line3, D_8007437C, playerEntries[currentPlayer]);
                sprintfToBuffer(line4, D_8007438C);
                hasMessage = 1;
            } else if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                sprintfToBuffer(line1, D_80074364, playerPinRecords.unk2C - 0xB);
                sprintfToBuffer(line2, D_80074028);
                sprintfToBuffer(line3, D_800743A4, playerEntries[currentPlayer]);
                count = playerPinRecords.unk18;
                suffix = count >= 2 ? D_80074024 : D_80074028;
                sprintfToBuffer(line4, D_800743B4, count, suffix, moneyText);
                hasMessage = 1;
            }
        } else if (playerPinRecords.unk4 != 0) {
            do { } while (0);
            records = &playerPinRecords;
            if (1 == records->unk30) {
                if (allOtherPlayersDone(records, currentPlayer) != 0) {
                    sprintfToBuffer(line1, D_800743D0, moneyText);
                    sprintfToBuffer(line2, D_80074028);
                    sprintfToBuffer(line3, D_8007437C, playerEntries[currentPlayer]);
                    plural = 0;
                    if (records->unk18 >= 2) {
                        plural = 's';
                    }
                    sprintfToBuffer(line4, D_800743E8, records->unk18, plural);
                } else {
                    sprintfToBuffer(line1, D_800743FC, moneyText);
                    sprintfToBuffer(line2, D_80074028);
                    sprintfToBuffer(line3, D_800743A4, playerEntries[currentPlayer]);
                    plural = 0;
                    if (records->unk18 >= 2) {
                        plural = 's';
                    }
                    sprintfToBuffer(line4, D_80074410, records->unk18, plural);
                }
                hasMessage = 1;
            } else {
                if (allOtherPlayersDone(&playerPinRecords, currentPlayer) != 0) {
                    sprintfToBuffer(line1, D_80074420, moneyText);
                    sprintfToBuffer(line2, D_80074028);
                    sprintfToBuffer(line3, D_80074430, playerEntries[currentPlayer]);
                    count = playerPinRecords.unk18;
                    suffix = count >= 2 ? D_80074024 : D_80074028;
                    sprintfToBuffer(line4, D_80074440, count, suffix);
                    hasMessage = 1;
                }
            }
        }
    }
    if (hasMessage != 0) {
        queueFourLineMessage(&blinkContainer, &blinkListHead, 0x1388, line1, line2, line3, line4, 1);
    }
}


