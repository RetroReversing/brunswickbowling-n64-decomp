#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 drawTextLine();
s32 finishHudFrame();
s32 flashRecordFlag();
s32 waitFrames();
s32 setFillColor();
s32 initControllerPak();
s32 osPfsRepairId();
extern char D_80077968[];
extern char D_8007797C[];
extern char D_80077994[];
extern char D_800779A4[];
extern char D_800779BC[];
extern s32 D_80083BA0;
extern s32 D_80083BA4;
extern char D_8008CEB0[];
extern char blankEntry[];
extern char hudRec[];
extern char D_8009CE10[];
extern u16 pressedButtons;
extern char controllerPaks[];

s32 func_80034918(s32 arg0) {
    s32 s0;
    s32 s1;
    s32 s3;
    s32 s4;
    s32 fp;
    s32 r;

    fp = 0;
    s4 = 1;
    do {
        s3 = 0;
        r = osPfsRepairId(arg0 * 0x68 + controllerPaks);
        s1 = 0;
        if (r == 0) {
            s3 = 1;
        } else {
            if (fp == 0) {
                r = initControllerPak(arg0);
                if (r != 2) {
                    fp = 1;
                    continue;
                }
                D_80083BA4 = r;
                D_80083BA0 = 1;
                return 1;
            }
            fp = 0;
            s1 = 1;
        }
        setFillColor(D_8009CE10, 0, 0, 0, 1);
        flashRecordFlag(hudRec, 0);
        s0 = 0;
        do {
            switch (s1) {
            case 0:
                drawTextLine(blankEntry, 7, 1, 0x140, 0x73, D_80077968);
                drawTextLine(blankEntry, 5, 0, 0x64, 0x87, D_8007797C);
                break;
            case 1:
                drawTextLine(blankEntry, 7, 1, 0x140, 0x73, D_80077994);
                drawTextLine(blankEntry, 5, 0, 0x64, 0x87, D_800779A4);
                drawTextLine(blankEntry, 5, 0, 0x64, 0x9B, D_8007797C);
                drawTextLine(D_8008CEB0, 7, 0, 0xA0, 0xAF, D_800779BC);
                break;
            }
            finishHudFrame(hudRec);
            s0++;
        } while (s0 < 2);
        s0 = 0;
        do {
            switch (s1) {
            case 0:
                if (pressedButtons & 0x4000) {
                    s0 = 1;
                    s4 = 0;
                }
                break;
            case 1:
                if (pressedButtons & 0x8000) {
                    s0 = 1;
                    s4 = 1;
                    s3 = 0;
                }
                if (pressedButtons & 0x4000) {
                    s0 = 1;
                    s4 = 0;
                    s3 = 0;
                }
                break;
            }
            waitFrames(1);
        } while (s0 == 0);
    } while (s4 == 1);
    return s3;
}

