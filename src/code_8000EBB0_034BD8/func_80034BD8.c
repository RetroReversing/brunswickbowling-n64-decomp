#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_80083BA0;
extern u32 D_80083BA4;
extern s32 D_8008906C;
extern s32 D_8008BB30;
extern u8 D_8008BB90[];
extern s32 panelFont;
extern u8 blackFillObj;
extern u8 hudRec;
extern u16 pressedButtons;
extern s32 blankTextImg;
extern char *bitEntryTable[];
extern char D_8007797C[], D_800779A4[], D_800779BC[], D_800779DC[], D_800779F4[], D_80077A10[], D_80077A30[];
extern char D_80077A50[], D_80077A64[], D_80077A84[], D_80077A98[], D_80077ABC[], D_80077ADC[], D_80077AF8[];
extern char D_80077B14[], D_80077B2C[], D_80077B4C[], D_80077B64[], D_80077B78[], D_80077B98[], D_80077BAC[];

void drawTextLine(void *, s32, s32, s32, u16, void *);
void finishHudFrame(void *);
void flashRecordFlag(void *, s32);
s32 initControllerPak(s32);
s32 tryInitControllerPak(s32);
void setFillColor(void *, s32, s32, s32, s32);
void waitFrames(s32);
s32 runPakRepairPrompt(s32);
s32 sprintfToBuffer(void *, char *, ...);

/* Checks the controller pak in the given slot, shows the matching status message and waits for the player's choice (retry, continue without saving, or repair); repeats while retry is chosen. */ s32 func_80034BD8(s32 arg0, s32 arg1) {
    s32 retry;
    s32 pakState;
    s32 result;
    s32 inputDone;
    s32 i;
    u32 pakStatus;

    retry = 1;
    do {
        if (D_80083BA0 != 0) {
            D_80083BA0 = 0;
            pakStatus = D_80083BA4;
        } else {
            pakStatus = initControllerPak(arg0);
        }
        result = pakState = 0;
        switch (pakStatus) {
        case 0:
            pakState = 0;
            result = 1;
            D_8008906C = 0;
            break;
        case 1:
            if (arg1 == 1) {
                pakState = 1;
            }
            D_8008906C = 1;
            break;
        case 2:
            D_8008906C = pakState = 2;
            break;
        case 4:
            D_8008906C = pakState = 3;
            break;
        case 10:
        case 11:
            if (tryInitControllerPak(arg0) != 0) {
                pakState = D_8008906C = 4;
            } else {
                pakState = D_8008906C = 5;
            }
            break;
        }
        if (pakState != 0) {
            setFillColor(&blackFillObj, 0, 0, 0, 1);
            flashRecordFlag(&hudRec, 0);
            for (i = 0; i < 2; i++) {
                switch (pakState) {
                case 1:
                    if (arg1 == 1) {
                        drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_800779DC);
                        sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                        drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_8008BB90);
                        drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                        drawTextLine(&panelFont, 7, 0, 0xA0, 0x94, D_80077A10);
                        drawTextLine(&blankTextImg, 5, 0, 0x64, 0xA3, D_8007797C);
                        drawTextLine(&panelFont, 7, 0, 0xA0, 0xB0, D_800779BC);
                    }
                    break;
                case 2:
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077A30);
                    sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_8008BB90);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_80077A50);
                    break;
                case 3:
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077A64);
                    sprintfToBuffer(D_8008BB90, D_80077A84, bitEntryTable[arg0]);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_8008BB90);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0x94, D_80077A98);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0x9F, D_80077ABC);
                    break;
                case 4:
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x46, D_80077ADC);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x55, D_80077AF8);
                    sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_8008BB90);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_80077B14);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0x94, D_80077A98);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0x9F, D_80077B2C);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0xAE, D_8007797C);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0xBB, D_800779BC);
                    break;
                case 5:
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x55, D_80077B4C);
                    sprintfToBuffer(D_8008BB90, D_80077B64, bitEntryTable[arg0]);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_8008BB90);
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_80077B78);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0x9B, D_8007797C);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0xA8, D_800779BC);
                    drawTextLine(&blankTextImg, 5, 0, 0x64, 0xB2, D_80077B98);
                    drawTextLine(&panelFont, 7, 0, 0xA0, 0xBF, D_80077BAC);
                    break;
                }
                finishHudFrame(&hudRec);
            }
            inputDone = 0;
            do {
                switch (pakState) {
                case 1:
                    if (arg1 == 1) {
                    if (pressedButtons & 0x8000) {
                        inputDone = 1;
                        retry = 1;
                    }
                    if (pressedButtons & 0x4000) {
                        inputDone = 1;
                        result = retry = 0;
                    }
                    }
                    break;
                case 4:
                    if (pressedButtons & 0x8000) {
                        inputDone = 1;
                        retry = 1;
                    }
                    if (pressedButtons & 0x4000) {
                        inputDone = 1;
                        result = retry = 0;
                    }
                    break;
                case 2:
                    if (pressedButtons & 0x8000) {
                        inputDone = 1;
                        retry = 1;
                    }
                    break;
                case 3:
                    if (pressedButtons & 0x8000) {
                        inputDone = 1;
                        retry = 1;
                    }
                    break;
                case 5:
                    if (pressedButtons & 0x8000) {
                        inputDone = 1;
                        retry = inputDone;
                    }
                    if (pressedButtons & 0x4000) {
                        inputDone = 1;
                        result = retry = 0;
                    }
                    if (pressedButtons & 4) {
                        if (runPakRepairPrompt(arg0) == 1) {
                            inputDone = 1;
                            retry = 1;
                        } else {
                            inputDone = 1;
                            result = retry = 0;
                        }
                    }
                    break;
                }
                waitFrames(1);
            } while (inputDone == 0);
        } else {
            retry = 0;
        }
    } while (retry == 1);
    D_8008BB30 = result;
    return result;
}

