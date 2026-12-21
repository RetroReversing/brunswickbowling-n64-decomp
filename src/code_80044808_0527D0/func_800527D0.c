#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void waitForGfxTasksIdle(s32);
u64 func_800570C0(u64, u64);
u64 osGetTime(void);
extern u32 frameTimeMs;
extern s32 D_8009DB84;
extern s32 spTaskFlag;
extern u64 lastFrameTick;
/* Stores how long the last frame took in ms, calls waitForGfxTasksIdle, then restarts the frame clock. */ void func_800527D0(void)
{
    frameTimeMs = ((osGetTime() - lastFrameTick) << 6) / 3000;
    waitForGfxTasksIdle(0);
    lastFrameTick = osGetTime();
    D_8009DB84 = spTaskFlag;
}

