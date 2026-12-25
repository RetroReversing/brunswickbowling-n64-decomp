#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Partial candidate from function #1073741824431 in project #250; rechecked locally. */
/* identical to initDriveThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 pad[6]; } Mq;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread();
void osSetEventMesg();
void osStartThread();
extern volatile s32 driveInterruptsOff;
extern u8 D_800A3894[];
extern u8 driveThreadStack[];
extern u8 driveMailboxQueue[];
extern u8 D_80083AF0[];
extern u8 D_800A48C0[];
extern u8 D_800A48C4[];
extern u8 D_800A48D0[];
extern u8 ioRequestQueue[];
extern u8 D_800A4B68[];
extern u8 driveThread[];
extern u8 ioReplyQueue[];
void driveThreadMain(void *);

/* Creates the drive message queues and starts the drive thread at the given priority, once only. */ /* Creates the drive message queues and starts the drive thread with the given priority, once only. */ void initDriveThread(s32 priority) {
    if (driveInterruptsOff == 0) {
        driveInterruptsOff = 1;
        osCreateMesgQueue(D_800A48D0, D_800A48C4, 1);
        osCreateMesgQueue(ioRequestQueue, D_800A48C0, 1);
        osCreateMesgQueue(ioReplyQueue, D_800A4B68, 1);
        osCreateMesgQueue(driveMailboxQueue, D_800A3894, 1);
        osSetEventMesg(0, driveMailboxQueue, 1);
        osCreateThread(driveThread, 0x4653, driveThreadMain, 0, driveThreadStack + 0x1000, priority);
        osStartThread(driveThread);
    }
}

