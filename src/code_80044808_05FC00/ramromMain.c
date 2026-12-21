#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

s32 rmonWriteBytes(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK initCartRomLock();                            /* extern */
M2C_UNK releaseCartRomLock();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK ramromStartQueue;
extern M2C_UNK D_800A74F8;
extern M2C_UNK ramromEndQueue;
extern M2C_UNK D_800A7518;

/* RAMROM thread: on each start event, prepares the transfer and polls the worker until it reports a result, then waits for the end event and finishes the transfer. */
void ramromMain(void) {
    M2C_UNK msg;
    s32 result;

    osCreateMesgQueue(&ramromStartQueue, &D_800A74F8, 1);
    osCreateMesgQueue(&ramromEndQueue, &D_800A7518, 1);
    osSetEventMesg(0x12, &ramromStartQueue, 0);
    osSetEventMesg(0x13, &ramromEndQueue, 0);
loop_1:
    osRecvMesg(&ramromStartQueue, 0, 1);
    result = 0;
    initCartRomLock();
    do {
        result += rmonWriteBytes(&msg, 1, 9);
    } while (result == 0);
    osRecvMesg(&ramromEndQueue, 0, 1);
    releaseCartRomLock();
    goto loop_1;
}

