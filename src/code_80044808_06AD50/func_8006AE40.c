#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in rmonMain in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void __rmonHitCpuFault(void);

extern s32 D_80097D90;
extern OSMesgQueue D_800AC6A0;
extern volatile u32 D_800AC6E0;
extern u32 D_800AC6F0[];
extern u8 D_800ACB50;
extern u8 D_800ACB51;
extern s32 D_800ACB54;
extern void *D_800ACB58;

/* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ /* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ void func_8006AE40(void *arg) {
    OSMesg msg;

    D_800ACB50 = D_800ACB51 = D_800AC6E0 = 0;

    __rmonInit();
    D_80097D90 = 1;

    for (D_800ACB54 = 0, D_800ACB58 = (void *)D_800AC6F0;;) {
        osRecvMesg(&D_800AC6A0, &msg, 1);

        D_800AC6E0 |= (u32)msg;

        if (D_800AC6E0 & 2) {
            D_800AC6E0 &= ~2;
            __rmonHitBreak();
        }
        if (D_800AC6E0 & 4) {
            D_800AC6E0 &= ~4;
            __rmonHitSpBreak();
        }
        if (D_800AC6E0 & 8) {
            D_800AC6E0 &= ~8;
            __rmonHitCpuFault();
        }
        if (D_800AC6E0 & 0x10) {
            D_800AC6E0;
            D_800AC6E0 &= (u8)~0x10;
        }
        if (D_800AC6E0 & 0x20) {
            D_800AC6E0;
            D_800AC6E0 &= (u8)~0x20;
        }
    }
}

