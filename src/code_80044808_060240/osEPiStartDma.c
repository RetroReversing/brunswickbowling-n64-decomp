#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to osEPiStartDma in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B980 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019F10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osJamMesg(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);               /* extern */
extern s32 piManagerReady;

/* Queues a cartridge DMA request (OSIoMesg) on the PI command queue: high-priority requests are jammed in front, others are sent. Returns -1 if the PI manager isn't ready. */ s32 osEPiStartDma(s32 pihandle, void *mb, s32 direction) {
    s32 result;

    if (piManagerReady == 0) {
        return -1;
    }
    M2C_FIELD(mb, s32 *, 0x14) = pihandle;
    if (direction == 0) {
        M2C_FIELD(mb, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(mb, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(mb, u8 *, 2) == 1) {
        result = osJamMesg(osPiGetCmdQueue(), mb, 0);
    } else {
        result = osSendMesg(osPiGetCmdQueue(), mb, 0);
    }
    return result;
}

