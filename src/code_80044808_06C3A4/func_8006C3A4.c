#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 osRecvMesg();
s32 osSendMesg();
extern s32 syncQueueReady;
extern char syncMesgQueue[];
extern char syncMesgBuffer[];

/* Sets up the sync message queue on first use, then blocks until a message arrives. */
void func_8006C3A4(void)
{
    s32 message;

    if (syncQueueReady == 0) {
        syncQueueReady = 1;
        osCreateMesgQueue(syncMesgQueue, syncMesgBuffer, 1);
        osSendMesg(syncMesgQueue, 0, 0);
    }
    osRecvMesg(syncMesgQueue, &message, 1);
}
