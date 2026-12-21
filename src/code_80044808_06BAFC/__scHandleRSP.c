#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __scHandleRSP in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSScTask {
    /* 0x00 */ struct OSScTask* next;
    /* 0x04 */ u32 state;
    /* 0x08 */ u32 flags;
    /* 0x0C */ u32 pad0;
    /* 0x10 */ u8 list[0x48];
    /* 0x58 */ OSTime startTime;
    /* 0x60 */ OSTime totalTime;
} OSScTask;
typedef struct OSSched {
    /* 0x000 */ u8 pad[0x268];
    /* 0x268 */ OSScTask* gfxListHead;
    /* 0x26C */ OSScTask* pad2;
    /* 0x270 */ OSScTask* gfxListTail;
    /* 0x274 */ OSScTask* curRSPTask;
    /* 0x278 */ OSScTask* curRDPTask;
} OSSched;
extern s32 osSpTaskYielded(void*);
extern OSTime osGetTime(void);
extern void __scTaskComplete(OSSched*, OSScTask*);
extern s32 __scSchedule(OSSched*, OSScTask**, OSScTask**, s32);
extern void __scExec(OSSched*, OSScTask*, OSScTask*);

/* Handles the RSP-done interrupt: a yielded task goes back on the gfx list, a finished one is completed, then the next tasks are scheduled and executed. */ void __scHandleRSP(OSSched* sched) {
    OSScTask* task;
    OSScTask* sp = 0;
    OSScTask* dp = 0;
    s32 state;

    task = sched->curRSPTask;
    sched->curRSPTask = 0;

    if ((task->state & 0x10) && osSpTaskYielded(&task->list)) {
        task->state |= 0x20;
        task->totalTime += osGetTime() - task->startTime;
        if ((task->flags & 7) == 3) {
            task->next = sched->gfxListHead;
            sched->gfxListHead = task;
            if (sched->gfxListTail == 0) {
                sched->gfxListTail = task;
            }
        }
    } else {
        task->state &= ~2;
        __scTaskComplete(sched, task);
    }

    state = (sched->curRSPTask == 0) << 1;
    if (sched->curRDPTask == 0) {
        state |= 1;
    }
    if (__scSchedule(sched, &sp, &dp, state) != state) {
        __scExec(sched, sp, dp);
    }
}

