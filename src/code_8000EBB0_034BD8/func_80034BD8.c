#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_80083BA0;
extern u32 D_80083BA4;
extern s32 D_8008906C;
extern s32 D_8008BB30;
extern u8 D_8008BB90[];
extern s32 D_8008CEB0;
extern u8 D_8009CE10;
extern u8 hudRec;
extern u16 pressedButtons;
extern s32 blankEntry;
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
s32 func_80034918(s32);
s32 sprintfToBuffer(void *, char *, ...);

s32 func_80034BD8(s32 arg0, s32 arg1) {
    s32 again;
    s32 state;
    s32 result;
    s32 done;
    s32 i;
    u32 status;

    again = 1;
    do {
        if (D_80083BA0 != 0) {
            D_80083BA0 = 0;
            status = D_80083BA4;
        } else {
            status = initControllerPak(arg0);
        }
        result = state = 0;
        switch (status) {
        case 0:
            state = 0;
            result = 1;
            D_8008906C = 0;
            break;
        case 1:
            if (arg1 == 1) {
                state = 1;
            }
            D_8008906C = 1;
            break;
        case 2:
            D_8008906C = state = 2;
            break;
        case 4:
            D_8008906C = state = 3;
            break;
        case 10:
        case 11:
            if (tryInitControllerPak(arg0) != 0) {
                state = D_8008906C = 4;
            } else {
                state = D_8008906C = 5;
            }
            break;
        }
        if (state != 0) {
            setFillColor(&D_8009CE10, 0, 0, 0, 1);
            flashRecordFlag(&hudRec, 0);
            for (i = 0; i < 2; i++) {
                switch (state) {
                case 1:
                    if (arg1 == 1) {
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, D_800779DC);
                        sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                        drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, D_8008BB90);
                        drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, D_800779A4);
                        drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x94, D_80077A10);
                        drawTextLine(&blankEntry, 5, 0, 0x64, 0xA3, D_8007797C);
                        drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0xB0, D_800779BC);
                    }
                    break;
                case 2:
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, D_80077A30);
                    sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, D_8008BB90);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, D_80077A50);
                    break;
                case 3:
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, D_80077A64);
                    sprintfToBuffer(D_8008BB90, D_80077A84, bitEntryTable[arg0]);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, D_8008BB90);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x94, D_80077A98);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x9F, D_80077ABC);
                    break;
                case 4:
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x46, D_80077ADC);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x55, D_80077AF8);
                    sprintfToBuffer(D_8008BB90, D_800779F4, bitEntryTable[arg0]);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, D_8008BB90);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, D_80077B14);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x94, D_80077A98);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0x9F, D_80077B2C);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0xAE, D_8007797C);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0xBB, D_800779BC);
                    break;
                case 5:
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x55, D_80077B4C);
                    sprintfToBuffer(D_8008BB90, D_80077B64, bitEntryTable[arg0]);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x64, D_8008BB90);
                    drawTextLine(&blankEntry, 7, 1, 0x140, 0x73, D_80077B78);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0x87, D_800779A4);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0x9B, D_8007797C);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0xA8, D_800779BC);
                    drawTextLine(&blankEntry, 5, 0, 0x64, 0xB2, D_80077B98);
                    drawTextLine(&D_8008CEB0, 7, 0, 0xA0, 0xBF, D_80077BAC);
                    break;
                }
                finishHudFrame(&hudRec);
            }
            done = 0;
            do {
                switch (state) {
                case 1:
                    if (arg1 == 1) {
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        again = 1;
                    }
                    if (pressedButtons & 0x4000) {
                        done = 1;
                        result = again = 0;
                    }
                    }
                    break;
                case 4:
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        again = 1;
                    }
                    if (pressedButtons & 0x4000) {
                        done = 1;
                        result = again = 0;
                    }
                    break;
                case 2:
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        again = 1;
                    }
                    break;
                case 3:
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        again = 1;
                    }
                    break;
                case 5:
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        again = done;
                    }
                    if (pressedButtons & 0x4000) {
                        done = 1;
                        result = again = 0;
                    }
                    if (pressedButtons & 4) {
                        if (func_80034918(arg0) == 1) {
                            done = 1;
                            again = 1;
                        } else {
                            done = 1;
                            result = again = 0;
                        }
                    }
                    break;
                }
                waitFrames(1);
            } while (done == 0);
        } else {
            again = 0;
        }
    } while (again == 1);
    D_8008BB30 = result;
    return result;
}

