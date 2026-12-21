#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void osSpTaskLoad(void *);
void osSpTaskStartGo();
extern s32 spTaskFlag;
typedef struct SpTaskState { char pad0[0x2208]; s32 busy; s32 started; void *currentTask; } SpTaskState;
extern SpTaskState spTaskState;

/* Starts an RSP task: records it as the current task, and if the RSP is idle, marks it busy and loads and starts it. */
void func_80052860(void *task) {
    *(volatile s32 *)&spTaskFlag = 0;
    spTaskState.currentTask = task;
    if (*(volatile s32 *)&spTaskState.busy == 0) {
        *(volatile s32 *)&spTaskState.started = 1;
        osSpTaskLoad(task);
        osSpTaskStartGo(task);
    }
}

