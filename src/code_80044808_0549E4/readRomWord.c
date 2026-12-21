#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8000BF40 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Waits until the cartridge PI DMA controller is idle (PI_STATUS busy bits clear), then returns the word at wordPtr. */ s32 readRomWord(s32 *wordPtr) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    return *wordPtr;
}

