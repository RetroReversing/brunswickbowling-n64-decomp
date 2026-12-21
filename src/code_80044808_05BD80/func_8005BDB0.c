#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 ringBufferPush(s8 *);                            /* extern */
extern s32 pendingValue;
extern s32 eventValue;

/* Stores value as the pending value. A zero value first queues an event carrying eventValue, and the pending value is only stored if the queue accepted it. */ void func_8005BDB0(s32 value) {
    s32 *__base_D_800A5A84;
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;
    s32 queued;

    queued = 1;
    if (value == 0) {
        __repair_frame.f10 = 2;
        __base_D_800A5A84 = &eventValue;
        __repair_frame.f14 = (*__base_D_800A5A84);
        (*(&eventValue)) = (*__base_D_800A5A84);
        queued = ringBufferPush(&__repair_frame);
    }
    if (queued != 0) {
        pendingValue = value;
    }
}

