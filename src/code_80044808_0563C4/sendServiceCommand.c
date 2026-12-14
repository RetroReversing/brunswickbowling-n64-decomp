#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003E32C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sendServiceCommand in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800971C4;
extern u8 D_800A4B50[];
extern u8 D_800A4D20[];
s32 nameLengthWithNul(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, s32, s32);
s32 func_80055BFC(s32, s32, s32, s32);
void restoreInterrupts(s32);

typedef struct {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 handle2;
    s32 dst;
    s32 unk18;
    void *reply;
} Msg8000B0FC;

/* Sends service command 0x707 with a handle, destination and parameter, via the service queue when the service thread runs, or as a direct call otherwise. */ s32 sendServiceCommand(s32 objHandle, s32 destId, s32 param) {
    Msg8000B0FC msg;
    s32 result;
    s32 mask;

    if (D_800971C4 == 2) {
        msg.handle = 0;
        msg.command = 0x80000707;
        msg.handle2 = objHandle;
        msg.dst = destId;
        msg.unk18 = param;
        msg.reply = D_800A4D20;
        osSendMesg(D_800A4B50, &msg, 1);
        osRecvMesg(D_800A4D20, &result, 1);
    } else {
        mask = disableInterrupts();
        result = func_80055BFC(0x707, objHandle, destId, param);
        restoreInterrupts(mask);
    }
    return result;
}

