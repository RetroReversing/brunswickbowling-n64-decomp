#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 a[5]; } DrawRec;
typedef struct { u8 pad0[0x10]; s16 x; s16 y; } SpriteRec;
typedef struct { u8 pad0[0xA0]; s32 active; } ScoreScreen;

extern "C" {
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern s32 D_8008906C;
extern s32 D_80089070;
extern s32 D_8008BB30;
extern s32 panelFont;
extern s32 mainThreadStack;
extern u8 blackFillObj;
extern u8 hudRec;
extern u16 pressedButtons;
extern s32 pakInserted;
extern s32 blankTextImg;
extern s32 pfsOpState;
extern s32 saveStream;
extern char *bitEntryTable[];
extern ScoreScreen scoreScreenObj;
extern SpriteRec D_8008E860, D_8008E8A0, D_8008E920;
extern DrawRec D_80077D68;
extern char D_8007797C[], D_800779A4[], D_800779BC[], D_80077D14[], D_80077D34[], D_80077D4C[], D_80077D7C[];
extern char D_80077D9C[], D_80077DBC[], D_80077DD8[], D_80077DF0[], D_80077E0C[], D_80077E2C[], D_80077E48[];
extern char D_80077E64[], D_80077E78[], D_80077E88[], D_80077EAC[];

void drawTextLine(void *, s32, s32, s32, s16, void *);
void finishHudFrame(void *);
void flashRecordFlag(void *, s32);
void setFillColor(void *, s32, s32, s32, s32);
void waitFrames(s32);
s32 sprintfToBuffer(void *, char *, ...);
s32 randRange(s32);
void queueRecordDraw(void *);
void queueDrawRec(void *, s32);
s32 runControllerPakCheck(s32, s32);
s32 runControllerPakMenu(s32);
s32 findControllerPakSaveFile(void *, s32);
s32 getPakFileState(void *, s32);
s32 createPakSaveFile(void *, s32);
s32 readControllerPakHeader(void *, s32);
s32 readBowlerFromPak(void *, s32);
s32 resetSaveBuffer(void *);
s32 initSaveBuffer(void *);
s32 writeSaveStream(void *);

inline void drawAt(SpriteRec *slot, s16 x, s16 y) {
    slot->x = x;
    slot->y = y;
    queueRecordDraw(slot);
}

/* Makes sure the controller pak in a slot is usable: shows the missing/searching screens, checks and reads or creates the save, and returns 1 when the save is ready or 0 when the player skips. */ s32 func_80035F18(s32 arg0, s32 arg1, s32 arg2) {
    s32 again;
    s32 saved;
    s32 retry;
    s32 tries;
    s32 result;
    union { char buf[64]; DrawRec rec; } u;

    saved = D_80083BA0;
    again = 1;
    retry = 0;
    tries = 5;
    do {
        if (pakInserted == 0) {
            s32 i;

            setFillColor(&blackFillObj, 0, 0, 0, 1);
            flashRecordFlag(&hudRec, 0);
            for (i = 0; i < 2; i++) {
                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077D34);
                sprintfToBuffer(u.buf, D_80077D4C, bitEntryTable[arg0]);
                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, u.buf);
                finishHudFrame(&hudRec);
            }
            while (1) {
            }
        }
        if (mainThreadStack == 1) {
s32 x;
s32 y;
            s32 frame = 0;
            s32 count = randRange(20) + 100;
            s32 i;

            u.rec = D_80077D68;
            flashRecordFlag(&hudRec, 0);
            i = 0;
x = 0x104;
y = 0xA0;
while (1) {
                if (!(i < count)) break;
                drawAt(&D_8008E8A0, x, y);
                drawAt(&D_8008E860, x + 0x4C, y);
                queueDrawRec(&u.rec, 0);
                if (frame > 10) {
                    drawAt(&D_8008E920, x + 0x24, y + 4);
                    if (frame > 20) {
                        drawAt(&D_8008E920, x + 0x30, y + 4);
                        if (frame > 30) {
                            drawAt(&D_8008E920, x + 0x3C, y + 4);
                        }
                    }
                }
                frame++;
                if (frame > 40) {
                    frame = 0;
                }
                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x55, D_80077D7C);
                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077D9C);
                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_80077DBC);
                drawTextLine(&panelFont, 7, 1, 0x140, 0x82, D_80077D14);
                finishHudFrame(&hudRec);
                i++;
            }
        }
        do {
            tries--;
            if (tries != 1) {
                if (tries == 0) {
                    D_8008BB30 = 0;
                    return 0;
                }
            } else {
                D_80083BA4 = 10;
                D_80083BA0 = 1;
            }
            if (runControllerPakCheck(arg0, arg1) == 1) {
                result = findControllerPakSaveFile(&pfsOpState, arg0);
                if (result == 0) {
                    if (getPakFileState(&pfsOpState, arg0) == 0) {
                        s32 i;
                        s32 r1;

                        setFillColor(&blackFillObj, 0, 0, 0, 1);
                        flashRecordFlag(&hudRec, 0);
                        for (i = 0; i < 2; i++) {
                            drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077DD8);
                            drawTextLine(&panelFont, 7, 1, 0x140, 0x73, D_80077D14);
                            finishHudFrame(&hudRec);
                        }
                        waitFrames(randRange(20) + 0x41);
                        r1 = readBowlerFromPak(&pfsOpState, arg0);
                        resetSaveBuffer(&saveStream);
                        readControllerPakHeader(&pfsOpState, arg0);
                        if (r1 == 0) {
                            D_8008BB30 = 1;
                            D_80089070 = 0;
                            return 1;
                        } else {
                            retry = 1;
                        }
                    } else {
                        retry = 1;
                    }
                } else if (result == 5) {
                    if (arg2 != 0) {
                        s32 r2 = createPakSaveFile(&pfsOpState, arg0);
                        if (r2 == 0) {
                            s32 i;

                            setFillColor(&blackFillObj, 0, 0, 0, 1);
                            flashRecordFlag(&hudRec, 0);
                            for (i = 0; i < 2; i++) {
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077DF0);
                                drawTextLine(&panelFont, 7, 1, 0x140, 0x73, D_80077D14);
                                finishHudFrame(&hudRec);
                            }
                            waitFrames(randRange(20) + 0x41);
                            scoreScreenObj.active = 0;
                            initSaveBuffer(&saveStream);
                            writeSaveStream(&saveStream);
                            scoreScreenObj.active = 1;
                            D_80089070 = 0;
                            D_8008BB30 = 1;
                            return 1;
                        } else if (r2 == 7 || r2 == 8) {
                            s32 i;
                            s32 done;

                            setFillColor(&blackFillObj, 0, 0, 0, 1);
                            flashRecordFlag(&hudRec, 0);
                            for (i = 0; i < 2; i++) {
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x37, D_80077E0C);
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x46, D_80077E2C);
                                sprintfToBuffer(u.buf, D_80077E48, bitEntryTable[arg0]);
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x55, u.buf);
                                sprintfToBuffer(u.buf, D_80077E64, 0x3E);
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, u.buf);
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_80077E78);
                                drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                                drawTextLine(&panelFont, 7, 0, 0xA0, 0x94, D_80077E88);
                                drawTextLine(&blankTextImg, 5, 0, 0x64, 0xA3, D_8007797C);
                                drawTextLine(&panelFont, 7, 0, 0xA0, 0xB0, D_800779BC);
                                drawTextLine(&blankTextImg, 5, 0, 0x64, 0xBF, D_80077EAC);
                                finishHudFrame(&hudRec);
                            }
                            done = 0;
                            do {
                                if (pressedButtons & 0x8000) {
                                    done = 1;
                                    retry = 1;
                                    tries = 5;
                                }
                                if (pressedButtons & 0x4000) {
                                    initSaveBuffer(&saveStream);
                                    D_8008BB30 = 0;
                                    D_80089070 = 1;
                                    return 0;
                                }
                                if (pressedButtons & 4) {
                                    again = runControllerPakMenu(0);
                                    retry = again;
                                    tries = 5;
                                    done = 1;
                                }
                                waitFrames(1);
                            } while (done == 0);
                        } else {
                            retry = 1;
                        }
                    } else {
                        D_8008BB30 = 0;
                        D_80089070 = 2;
                        return 0;
                    }
                } else {
                    retry = 1;
                }
            } else {
                if (D_80083BA4 == 5 && D_8008906C == 0 && saved != 0) {
                    D_80089070 = 2;
                } else {
                    D_80089070 = 3;
                }
                return 0;
            }
            waitFrames(1);
        } while (retry == 1);
        waitFrames(1);
    } while (again == 1);
}
}
class ZZ { int a; };

