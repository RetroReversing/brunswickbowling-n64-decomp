#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK __osPackReadData();                            /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK waitForSyncMessage();                            /* extern */
M2C_UNK signalSyncMesg();                            /* extern */
extern M2C_UNK __osContPifRam;
extern u8 D_800A7760;

/* Starts a controller read: unless a read is already pending, packs the read request into the PIF RAM and waits on mq for the transfer, then starts the read DMA and marks the read pending. */ s32 osContStartReadData(s32 mq) {
    s32 result;

    waitForSyncMessage();
    if (D_800A7760 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, &__osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, &__osContPifRam);
    D_800A7760 = 1;
    signalSyncMesg();
    return result;
}

