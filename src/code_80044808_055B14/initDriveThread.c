#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Partial candidate from function #1073741824431 in project #250; rechecked locally. */
/* identical to initDriveThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 pad[6]; } Mq;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 D_800971C0;
extern u8 D_800A3894[];
extern u8 D_800A38C0[];
extern u8 D_800A38A0[];
extern u8 D_80083AF0[];
extern u8 D_800A48C0[];
extern u8 D_800A48C4[];
extern u8 D_800A48D0[];
extern u8 ioRequestQueue[];
extern u8 D_800A4B68[];
extern u8 D_800A4B70[];
extern u8 ioReplyQueue[];
void func_80055CB0(void *);

/* Creates the drive message queues and starts the drive thread with the given priority, once only. */ void initDriveThread(s32 priority) {
    if (D_800971C0 == 0) {
        D_800971C0 = 1;
        osCreateMesgQueue(D_800A48D0, D_800A48C4, 1);
        osCreateMesgQueue(ioRequestQueue, D_800A48C0, 1);
        osCreateMesgQueue(ioReplyQueue, D_800A4B68, 1);
        osCreateMesgQueue(D_800A38A0, D_800A3894, 1);
        osSetEventMesg(0, D_800A38A0, 1);
        osCreateThread(D_800A4B70, 0x4653, func_80055CB0, 0, D_800A38C0 + 0x1000, priority);
        osStartThread(D_800A4B70);
    }
}

