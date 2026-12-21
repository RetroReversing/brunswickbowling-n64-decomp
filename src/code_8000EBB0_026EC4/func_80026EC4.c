#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 m14; } Rec81AD0;
extern Rec81AD0 playerNameTable;
typedef struct { char pad0[0x18]; s32 m18; char pad1C[0x28]; s32 m44; } RecB3A4;
extern RecB3A4 matchModeState;
typedef struct { s32 m0; char pad4[0xC0]; s32 *mC4; } RecAB10;
extern RecAB10 playerPinRecords;

extern void showRoundTitle(void);
extern void memsetBytes(void *, s32, s32);
extern void drawInfoPanel(void *, void *, void *, void *);
extern void sprintfToBuffer();
extern s32 playerCount;
extern s32 D_800898F0;
extern s32 D_800898F4;
extern s32 tallyDisabled;
extern s32 tvRoundCounter;
extern char D_80076178[], D_80076180[], D_80076188[], D_80076190[], D_8007619C[];
extern char D_80076210[], D_8007621C[], D_8007622C[], D_80076244[], D_80076250[];
extern char D_80076264[], D_80076278[], D_80076298[], D_800762A0[];

/* Builds the match info text: player names split over two lines, the round or mode title, and a "Featuring" or practice line, then draws the info panel. */
void func_80026EC4(void) {
    char lineOne[0x80];
    char lineTwo[0x80];
    char statusLine[0x80];
    char featuringLine[0x80];
    s32 round;

    memsetBytes(lineOne, 0, 0x80);
    memsetBytes(lineTwo, 0, 0x80);
    memsetBytes(statusLine, 0, 0x80);
    memsetBytes(featuringLine, 0, 0x80);
    showRoundTitle();
    if ((u32) (playerCount - 1) < 6U) {
        switch (playerCount) {
        case 1:
            sprintfToBuffer(lineOne, D_80076178, playerNameTable.m0);
            break;
        case 2:
            sprintfToBuffer(lineOne, D_80076190, playerNameTable.m0, playerNameTable.m4);
            break;
        case 3:
            sprintfToBuffer(lineOne, D_80076180, playerNameTable.m0, playerNameTable.m4);
            sprintfToBuffer(lineTwo, D_8007619C, playerNameTable.m8);
            break;
        case 4:
            sprintfToBuffer(lineOne, D_80076188, playerNameTable.m0, playerNameTable.m4);
            sprintfToBuffer(lineTwo, D_80076190, playerNameTable.m8, playerNameTable.mC);
            break;
        case 5:
            { s32 name1 = playerNameTable.m0, name2 = playerNameTable.m4, name3 = playerNameTable.m8; sprintfToBuffer(lineOne, D_80076210, name1, name2, name3); }
            sprintfToBuffer(lineTwo, D_80076190, playerNameTable.mC, playerNameTable.m10);
            break;
        case 6:
            { s32 name1 = playerNameTable.m0, name2 = playerNameTable.m4, name3 = playerNameTable.m8; sprintfToBuffer(lineOne, D_80076210, name1, name2, name3); }
            sprintfToBuffer(lineTwo, D_8007621C, playerNameTable.mC, playerNameTable.m10, playerNameTable.m14);
            break;
        }
    }
    if (matchModeState.m18 != 0) {
        switch (matchModeState.m44) {
        case 1:
        case 2:
        case 3:
            sprintfToBuffer(statusLine, D_8007622C);
            break;
        case 4:
            sprintfToBuffer(statusLine, D_80076244);
            break;
        case 5:
            sprintfToBuffer(statusLine, D_80076250);
            break;
        case 6:
        case 7:
        case 8:
            round = tvRoundCounter;
            sprintfToBuffer(statusLine, D_80076264, round - 5);
            break;
        case 9:
            sprintfToBuffer(statusLine, D_80076278);
            break;
        }
    } else if (tallyDisabled != 0) {
        sprintfToBuffer(statusLine, D_80076178, D_800898F4);
    } else {
        if (playerPinRecords.m0 != 0) {
            sprintfToBuffer(statusLine, D_80076298, playerPinRecords.mC4[1], playerPinRecords.mC4[2]);
        } else {
            sprintfToBuffer(statusLine, D_80076178, D_800898F0);
        }
        sprintfToBuffer(featuringLine, D_800762A0);
    }
    if (playerCount < 3) {
        drawInfoPanel(statusLine, featuringLine, lineOne, NULL);
    } else {
        drawInfoPanel(statusLine, featuringLine, lineOne, lineTwo);
    }
}
