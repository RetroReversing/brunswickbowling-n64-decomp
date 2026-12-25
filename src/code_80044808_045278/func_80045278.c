#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK setFillColor(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK blackFillObj;

/* Flashes the 0x4000 flag on the shared record for two frames, then clears it and calls setFillColor to finish. */ void func_80045278(void) {
    s8 *rec;
    rec = (s8 *)(&blackFillObj);
    (*(u16 *)(rec + (0x70))) = (u16) ((*(u16 *)(rec + (0x70))) | 0x4000);
    waitFrames(1);
    (*(u16 *)((s8 *)(&blackFillObj) + (0x70))) = (u16) ((*(u16 *)((s8 *)(&blackFillObj) + (0x70))) | 0x4000);
    waitFrames(1);
    (*(u16 *)((s8 *)(&blackFillObj) + (0x70))) = (u16) ((*(u16 *)((s8 *)(&blackFillObj) + (0x70))) & 0xBFFF);
    setFillColor(&blackFillObj, 0, 0, 0, 1);
}

