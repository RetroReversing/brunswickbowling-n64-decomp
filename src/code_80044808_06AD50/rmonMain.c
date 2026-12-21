#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void rmonHandleCpuFault(void);

extern s32 D_80097D90;
extern OSMesgQueue rmonEventQueue;
extern volatile u32 rmonPendingEvents;
extern u32 D_800AC6F0[];
extern u8 D_800ACB50;
extern u8 D_800ACB51;
extern s32 D_800ACB54;
extern void *D_800ACB58;

/* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */
void rmonMain(void *arg) {
    OSMesg msg;

    D_800ACB50 = D_800ACB51 = rmonPendingEvents = 0;

    __rmonInit();
    D_80097D90 = 1;

    for (D_800ACB54 = 0, D_800ACB58 = (void *)D_800AC6F0;;) {
        osRecvMesg(&rmonEventQueue, &msg, 1);

        rmonPendingEvents |= (u32)msg;

        if (rmonPendingEvents & 2) {
            rmonPendingEvents &= ~2;
            __rmonHitBreak();
        }
        if (rmonPendingEvents & 4) {
            rmonPendingEvents &= ~4;
            __rmonHitSpBreak();
        }
        if (rmonPendingEvents & 8) {
            rmonPendingEvents &= ~8;
            rmonHandleCpuFault();
        }
        if (rmonPendingEvents & 0x10) {
            rmonPendingEvents;
            rmonPendingEvents &= (u8)~0x10;
        }
        if (rmonPendingEvents & 0x20) {
            rmonPendingEvents;
            rmonPendingEvents &= (u8)~0x20;
        }
    }
}
