#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    u8 ext_name[4];
    u8 game_name[16];
} PfsState;
typedef struct { u8 pad[0x68]; } Pfs;
typedef struct { s32 a; s32 b; s16 c; } Str10;

extern "C" {
extern u8 D_80077910[], D_80077C1C[], D_80077C34[], D_80077C44[], D_80077C50[], D_80077C64[], D_80077C68[];
extern u8 D_80077C7C[], D_80077C90[], D_80077CA4[], D_80077CB0[], D_80077CB8[], D_80077CD0[], D_80077CEC[];
extern u8 D_80077CF4[], D_80077CFC[], D_80077D14[];
extern Str10 D_80077C58;
extern u8 D_8008BB34[];
extern s32 panelFont;
extern u8 blackFillObj;
extern s32 assignControllerText;
extern u8 hudRec;
extern u16 pressedButtons;
extern s32 blankTextImg;
extern Pfs controllerPaks[];

void drawTextLine(void *, s32, s32, s32, s16, void *);
void finishHudFrame(void *);
void flashRecordFlag(void *, s32);
void setFillColor(void *, s32, s32, s32, s32);
char *strcpy(char *, const char *);
void waitFrames(s32);
s32 runControllerPakCheck(s32, s32);
s32 sprintfToBuffer(void *, void *, ...);
void memsetBytes(void *, s32, s32);
void appendString(void *, void *);
s32 stringLength(void *);
u32 randRange(s32);
s32 osPfsNumFiles(void *, s32 *, s32 *);
s32 osPfsFileState(void *, s32, PfsState *);
s32 osPfsFreeBlocks(void *, s32 *);
s32 osPfsDeleteFile(void *, u16, u32, u8 *, u8 *);

/* Shows the controller pak file list for one slot: each note and page count, free space, and a delete option with confirmation. Returns the pak check result. */ s32 func_800353F8(s32 slot) {
    PfsState states[16];
    s32 exist[16];
    u8 buf[64];
    u8 ext[8];
    s32 maxFiles;
    s32 numFiles;
    s32 freeBytes;
    s32 result;
    s32 selectedFile;
    s32 changed;
    s32 done;
    s32 exitMenu;
    s32 count;
    s32 needRedraw;
    s32 i;
    s32 j1;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 r;
    s32 n;
    s32 m;
    s32 q;
    s32 color;
    s32 answered;
    s32 yes;

restart:
    result = runControllerPakCheck(slot, 1);
    if (result == 1) {
        do {
            selectedFile = 0;
            changed = 1;
            exitMenu = 0;
            needRedraw = 1;
            if (osPfsNumFiles(&controllerPaks[slot], &maxFiles, &numFiles) != 0) {
                goto restart;
            }
            numFiles = 16;
            count = 0;
            for (i = 0; i < numFiles; i++) {
                r = osPfsFileState(&controllerPaks[slot], i, &states[i]);
                if (r != 0) {
                    exist[i] = 0;
                    if (r != 5) {
                        goto restart;
                    }
                } else {
                    exist[i] = 1;
                    count++;
                }
            }
            if (osPfsFreeBlocks(&controllerPaks[slot], &freeBytes) != 0) {
                goto restart;
            }
            do {
                s32 k;
                setFillColor(&blackFillObj, 0, 0, 0, 1);
                if (changed == 1) {
                    flashRecordFlag(&hudRec, 0);
                }
                k = 0;
 while (1) {
 if (!(k < 2)) break;
                    drawTextLine(&blankTextImg, 7, 1, 0x140, 10, D_80077C1C);
                    drawTextLine(&panelFont, 7, 0, 0x57, 0x19, D_80077C34);
                    drawTextLine(&panelFont, 7, 2, 0x253, 0x19, D_80077C44);
                    n = 0;
                    while (1) {
                        if (!(n < numFiles)) break;
                        color = 7;
                        if (selectedFile == n) {
                            color = 5;
                        }
                        sprintfToBuffer(buf, D_80077C50, n + 1);
                        drawTextLine(&blankTextImg, color, 2, 0x55, n * 10 + 0x22, buf);
                        memsetBytes(buf, 0, 64);
                        memsetBytes(ext, 0, 8);
                        for (j1 = 0; j1 < 16; j1++) {
                            if (exist[n] != 0) {
                                if (states[n].game_name[j1] >= 0x42) {
                                    buf[j1] = '*';
                                } else if (states[n].game_name[j1] == 0) {
                                    buf[j1] = D_8008BB34[15];
                                } else {
                                    buf[j1] = D_8008BB34[states[n].game_name[j1]];
                                }
                                buf[j1 + 1] = 0;
                            } else {
                                strcpy((char *)buf, "--empty--");
                                states[n].file_size = 0;
                            }
                        }
                        if (exist[n] != 0) {
                            if (states[n].ext_name[0] != 0 || states[n].ext_name[1] != 0 || states[n].ext_name[2] != 0 || states[n].ext_name[3] != 0) {
                                for (j2 = 0; j2 < 4; j2++) {
                                    if (states[n].ext_name[j2] >= 0x42) {
                                        ext[j2] = '*';
                                    } else if (states[n].ext_name[j2] == 0) {
                                        ext[j2] = D_8008BB34[15];
                                    } else {
                                        ext[j2] = D_8008BB34[states[n].ext_name[j2]];
                                    }
                                    ext[j2 + 1] = 0;
                                }
                            }
                        }
                        if (stringLength(ext) != 0) {
                            appendString(buf, D_80077C64);
                            appendString(buf, ext);
                        }
                        drawTextLine(&blankTextImg, color, 0, 0x57, n * 10 + 0x22, buf);
                        sprintfToBuffer(buf, D_80077910, states[n].file_size / 256);
                        drawTextLine(&blankTextImg, color, 2, 0x253, n * 10 + 0x22, buf);
                        n++;
                    }
                    drawTextLine(&assignControllerText, 7, 0, 0x2D, 0xCB, D_80077C68);
                    sprintfToBuffer(buf, D_80077910, freeBytes / 256);
                    drawTextLine(&assignControllerText, 5, 0, 0xB4, 0xCB, buf);
                    sprintfToBuffer(buf, D_80077910, 1);
                    drawTextLine(&assignControllerText, 7, 1, 0x140, 0xCB, D_80077C7C);
                    drawTextLine(&assignControllerText, 5, 1, 0x18C, 0xCB, buf);
                    sprintfToBuffer(buf, D_80077910, 0x3E);
                    drawTextLine(&assignControllerText, 7, 2, 0x24B, 0xCB, D_80077C90);
                    drawTextLine(&assignControllerText, 5, 2, 0x256, 0xCB, buf);
                    if (count > 0) {
                        drawTextLine(&blankTextImg, 7, 0, 0x2D, 0xD4, D_80077CA4);
                    }
                    drawTextLine(&blankTextImg, 7, 2, 0x253, 0xD4, D_80077CB0);
                    finishHudFrame(&hudRec);
                    k++;
                }
                changed = 1;
                done = 0;
                do {
                    if (pressedButtons & 0x800) {
                        selectedFile--;
                        if (selectedFile < 0) {
                            selectedFile = 0;
                        }
                        done = 1;
                        changed = 0;
                        needRedraw = 1;
                    }
                    if (pressedButtons & 0x400) {
                        selectedFile++;
                        if (selectedFile == numFiles) {
                            selectedFile--;
                        }
                        done = 1;
                        changed = 0;
                        needRedraw = 1;
                    }
                    if (pressedButtons & 0x8000) {
                        done = 1;
                        exitMenu = 1;
                        needRedraw = 0;
                    }
                    if ((pressedButtons & 0x4000) && exist[selectedFile] != 0 && numFiles > 0) {
                        memsetBytes(buf, 0, 64);
                        memsetBytes(ext, 0, 8);
                        setFillColor(&blackFillObj, 0, 0, 0, 1);
                        flashRecordFlag(&hudRec, 0);
                        m = 0;
                        while (1) {
                            if (!(m < 2)) break;
                            for (j3 = 0; j3 < 16; j3++) {
                                if (states[selectedFile].game_name[j3] >= 0x42) {
                                    buf[j3] = '*';
                                } else if (states[selectedFile].game_name[j3] == 0) {
                                    buf[j3] = D_8008BB34[15];
                                } else {
                                    buf[j3] = D_8008BB34[states[selectedFile].game_name[j3]];
                                }
                                buf[j3 + 1] = 0;
                            }
                            if (states[selectedFile].ext_name[0] != 0 || states[selectedFile].ext_name[1] != 0 || states[selectedFile].ext_name[2] != 0 || states[selectedFile].ext_name[3] != 0) {
                                for (j4 = 0; j4 < 4; j4++) {
                                    if (states[selectedFile].ext_name[j4] >= 0x42) {
                                        ext[j4] = '*';
                                    } else if (states[selectedFile].ext_name[j4] == 0) {
                                        ext[j4] = D_8008BB34[15];
                                    } else {
                                        ext[j4] = D_8008BB34[states[selectedFile].ext_name[j4]];
                                    }
                                    ext[j4 + 1] = 0;
                                }
                            }
                            if (stringLength(ext) != 0) {
                                appendString(buf, D_80077C64);
                                appendString(buf, ext);
                            }
                            drawTextLine(&blankTextImg, 7, 1, 0x140, 0x50, buf);
                            drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077CB8);
                            drawTextLine(&blankTextImg, 7, 1, 0x140, 0x73, D_80077CD0);
                            drawTextLine(&blankTextImg, 5, 0, 0x64, 0x87, D_80077CEC);
                            drawTextLine(&blankTextImg, 5, 0, 0x64, 0xA0, D_80077CF4);
                            finishHudFrame(&hudRec);
                            m++;
                        }
                        answered = 0;
                        yes = 0;
                        do {
                            if (pressedButtons & 0x8000) {
                                answered = 1;
                                yes = 1;
                            }
                            if (pressedButtons & 0x4000) {
                                answered = 1;
                                yes = 0;
                            }
                            waitFrames(1);
                        } while (answered == 0);
                        if (yes == 1) {
                            setFillColor(&blackFillObj, 0, 0, 0, 1);
                            flashRecordFlag(&hudRec, 0);
                            for (q = 0; q < 2; q++) {
                                drawTextLine(&blankTextImg, 7, 1, 0x140, 0x64, D_80077CFC);
                                drawTextLine(&panelFont, 7, 1, 0x140, 0x73, D_80077D14);
                                finishHudFrame(&hudRec);
                            }
                            if (osPfsDeleteFile(&controllerPaks[slot], states[selectedFile].company_code, states[selectedFile].game_code, states[selectedFile].game_name, states[selectedFile].ext_name) == 0) {
                                waitFrames(randRange(20) + 0x41);
                            }
                            goto restart;
                        }
                        done = 1;
                        needRedraw = 1;
                        changed = 1;
                        exitMenu = 0;
                    }
                    waitFrames(1);
                } while (done == 0);
                waitFrames(1);
            } while (needRedraw == 1);
            waitFrames(1);
        } while (exitMenu == 0);
    }
    return result;
}
}

