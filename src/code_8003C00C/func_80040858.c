#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 runControllerPakCheck();
s32 osPfsReadWriteFile();
extern s32 pakXferResult;
extern s32 pakFileHandles;
extern u8 controllerPaks[];

/* Reads the bowler record for a Controller Pak slot into controllerPaks; returns 0 on success, -2 for result code 2, otherwise -1. */ /* Reads the bowler record for a Controller Pak slot into controllerPaks; returns 0 on success, -2 if the Pak is missing a file, -1 otherwise. */ s32 func_80040858(s32 unusedArg, s32 slot) {
    s32 status;
    s32 result;

    result = -1;
    if (runControllerPakCheck(slot, 1) != 0) {
        status = osPfsReadWriteFile((slot * 0x68) + controllerPaks, (&pakFileHandles)[slot], 0, 0, 0x3E00, &pakXferResult);
        switch (status) {
        case 0:
            result = 0;
            goto block_6;
        case 2:
            result = -2;
            goto block_6;
        default:
            result = -1;
            goto block_6;
        }
    } else {
block_6:
        return result;
    }
}

