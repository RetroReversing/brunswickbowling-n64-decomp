#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad[0x68]; short a; char pad2[0xF0 - 0x6A]; short b; } Cfg;
s32 func_8004CF14();
void osCreateMesgQueue(void *, void *, s32);
void osCreateScheduler();
void osScAddClient();
void osCreateThread();
void osStartThread();
extern Cfg gfxTasks;
extern char gfxScClient[];
extern char gfxScheduler[];
extern char gfxSchedStack[];
extern char spTaskState[];
void gfxMessageThreadMain();

/* Sets up the graphics task thread: clears its state block, creates the message queue, creates the scheduler and adds its client, then starts the message loop thread. */
void func_800526C0(void) {
    gfxTasks.a = 2;
    gfxTasks.b = 2;
    func_8004CF14(spTaskState, 0, 0x2220);
    osCreateMesgQueue(spTaskState + 0x21B0, spTaskState + 0x21C8, 0x10);
    osCreateScheduler(gfxScheduler, gfxSchedStack, 0x32, 2, 1);
    osScAddClient(gfxScheduler, gfxScClient, spTaskState + 0x21B0);
    osCreateThread(spTaskState, 3, &gfxMessageThreadMain, 0, spTaskState + 0x21B0, 0x1E);
    osStartThread(spTaskState);
}

