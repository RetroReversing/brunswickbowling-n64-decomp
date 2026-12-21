#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8007B6E0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitSpBreak in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C840 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070BB0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096AE0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085BA0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitSpBreak in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023B60 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitSpBreak in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F90 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800799E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FF90 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitSpBreak in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct KKHeader { s32 length; u8 code; u8 type; s16 error; u8 rev; u8 method; s16 notused2; } KKHeader;
typedef struct KKFaultInfo { u32 addr; s16 major; s16 minor; } KKFaultInfo;
typedef struct KKThreadStatus {
    s32 flags;
    s16 why;
    s16 what;
    s32 tid;
    s32 pid;
    u32 instr;
    KKFaultInfo info;
    s32 priority;
    s32 start;
    s32 rv;
    u32 args[6];
} KKThreadStatus;
typedef struct KKStatusEvent {
    KKHeader header;
    KKThreadStatus status;
} KKStatusEvent;
extern u32 rmonReadWordAt(u32);
extern void rmonWriteWordBlocking(u32, u32);
extern s32 __rmonGetThreadStatus(s32, s32, KKStatusEvent*);
extern void __rmonSendReply(KKHeader*, s32, s32);
extern u8 D_800A8380;

/* Handles an RSP break hit for the debugger: backs up the breakpoint PC by one instruction, reports the thread as stopped with a break-fault status to the host, and sets D_800A8380. */ /* Handles an RSP break hit for the debugger: backs up the breakpoint PC by one instruction, reports the thread as stopped with a break-fault status to the host, and sets D_800A8380. */ void __rmonHitSpBreak(void) {
    KKStatusEvent event;

    rmonWriteWordBlocking(0x04080000, rmonReadWordAt(0x04080000) - 4);
    __rmonGetThreadStatus(1, 0x3E8, &event);
    event.status.flags = 1;
    event.status.why = 2;
    event.status.info.major = 2;
    event.status.info.minor = 4;
    event.header.code = 4;
    event.status.what = 0;
    event.status.rv = 0;
    event.header.error = 0;
    event.header.length = 0x4C;
    __rmonSendReply(&event.header, 0x4C, 2);
    D_800A8380 = 1;
}

