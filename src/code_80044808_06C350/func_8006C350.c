#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003B840 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA6D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 syncQueueReady;
extern M2C_UNK syncMesgBuffer;
extern M2C_UNK syncMesgQueue;

/* Marks the sync queue as ready and creates its one-slot message queue, with one token already sent. */ void func_8006C350(void) {
    syncQueueReady = 1;
    osCreateMesgQueue(&syncMesgQueue, &syncMesgBuffer, 1);
    osSendMesg(&syncMesgQueue, 0, 0);
}

