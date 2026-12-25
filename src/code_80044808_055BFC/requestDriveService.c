#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003DCA8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to requestDriveService in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK initDriveThread(M2C_UNK);                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 ddIoMode;
extern M2C_UNK ioRequestQueue;
extern M2C_UNK ioReplyQueue;

/* Starts the drive thread if needed, sends a service request to it, and returns the reply it sends back. */ /* Starts the drive thread if needed, sends a service request to it, and returns the reply it sends back. */ s32 requestDriveService(void) {
    M2C_UNK msg[8];
    M2C_UNK *replyMesgQueue;
    s32 reply;

    ddIoMode = 2;
    initDriveThread(0xFF);
    replyMesgQueue = &ioReplyQueue;
    msg[1] = 0;
    msg[3] = 0x80000101;
    msg[4] = 0;
    msg[5] = 0;
    msg[6] = 0;
    msg[7] = (M2C_UNK)replyMesgQueue;
    osSendMesg(&ioRequestQueue, msg, 1);
    osRecvMesg(replyMesgQueue, &reply, 1);
    return reply;
}

