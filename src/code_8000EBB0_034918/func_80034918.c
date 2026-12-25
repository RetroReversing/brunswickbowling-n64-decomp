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
extern char panelFont[];
extern char blankTextImg[];
extern char hudRec[];
extern char blackFillObj[];
extern u16 pressedButtons;
extern char controllerPaks[];

/* Checks a controller pak for damage and shows the repair result screen; returns 1 if the game can continue with it, 0 if saving is disabled. */
s32 func_80034918(s32 slot) {
    s32 step;
    s32 repairFailed;
    s32 result;
    s32 keepGoing;
    s32 retried;
    s32 repairCode;

    retried = 0;
    keepGoing = 1;
    do {
        result = 0;
        repairCode = osPfsRepairId(slot * 0x68 + controllerPaks);
        repairFailed = 0;
        if (repairCode == 0) {
            result = 1;
        } else {
            if (retried == 0) {
                repairCode = initControllerPak(slot);
                if (repairCode != 2) {
                    retried = 1;
                    continue;
                }
                D_80083BA4 = repairCode;
                D_80083BA0 = 1;
                return 1;
            }
            retried = 0;
            repairFailed = 1;
        }
        setFillColor(blackFillObj, 0, 0, 0, 1);
        flashRecordFlag(hudRec, 0);
        step = 0;
        do {
            switch (repairFailed) {
            case 0:
                drawTextLine(blankTextImg, 7, 1, 0x140, 0x73, D_80077968);
                drawTextLine(blankTextImg, 5, 0, 0x64, 0x87, D_8007797C);
                break;
            case 1:
                drawTextLine(blankTextImg, 7, 1, 0x140, 0x73, D_80077994);
                drawTextLine(blankTextImg, 5, 0, 0x64, 0x87, D_800779A4);
                drawTextLine(blankTextImg, 5, 0, 0x64, 0x9B, D_8007797C);
                drawTextLine(panelFont, 7, 0, 0xA0, 0xAF, D_800779BC);
                break;
            }
            finishHudFrame(hudRec);
            step++;
        } while (step < 2);
        step = 0;
        do {
            switch (repairFailed) {
            case 0:
                if (pressedButtons & 0x4000) {
                    step = 1;
                    keepGoing = 0;
                }
                break;
            case 1:
                if (pressedButtons & 0x8000) {
                    step = 1;
                    keepGoing = 1;
                    result = 0;
                }
                if (pressedButtons & 0x4000) {
                    step = 1;
                    keepGoing = 0;
                    result = 0;
                }
                break;
            }
            waitFrames(1);
        } while (step == 0);
    } while (keepGoing == 1);
    return result;
}

