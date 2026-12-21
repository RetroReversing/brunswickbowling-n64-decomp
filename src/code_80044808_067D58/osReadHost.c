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

s32 rmonWriteBytes(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 hostMesgReady;
extern M2C_UNK hostMesgQueue;
extern M2C_UNK hostMesgBuf;
extern s32 hostReadSize;
extern s32 hostReadAddr;

/* Requests a read from the host debugger: sets up the message queue once, stores the target address and size, waits for the host's reply, then receives the message. */ void osReadHost(s32 dramAddr, s32 size) {
    M2C_UNK mesg;
    s32 received;

    received = 0;
    if (hostMesgReady == 0) {
        osCreateMesgQueue(&hostMesgQueue, &hostMesgBuf, 1);
        osSetEventMesg(0xF, &hostMesgQueue, 0);
        hostMesgReady = 1;
    }
    hostReadAddr = dramAddr;
    hostReadSize = size;
    do {
        received += rmonWriteBytes(&mesg, 1, 5);
    } while (received == 0);
    osRecvMesg(&hostMesgQueue, 0, 1);
}

