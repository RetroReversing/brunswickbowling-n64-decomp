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

s32 __scTaskComplete();
s32 __scExec();
s32 __scSchedule();

/* RDP-done handler: detaches the finished RDP task and marks it done, then reschedules the next RSP/RDP tasks and runs them if the schedule changed. */ void __scHandleRDP(void *sched) {
    s32 nextRspTask;
    s32 nextRdpTask;
    s32 updateMask;
    void *doneTask;

    doneTask = M2C_FIELD(sched, void **, 0x278);
    nextRspTask = 0;
    nextRdpTask = 0;
    M2C_FIELD(sched, void **, 0x278) = NULL;
    M2C_FIELD(doneTask, s32 *, 4) &= ~1;
    __scTaskComplete(sched, doneTask);
    updateMask = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(sched, void **, 0x278) == NULL) {
        updateMask |= 1;
    }
    if (__scSchedule(sched, &nextRspTask, &nextRdpTask, updateMask) != updateMask) {
        __scExec(sched, nextRspTask, nextRdpTask);
    }
}

