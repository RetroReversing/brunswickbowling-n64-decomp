#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003E32C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sendServiceCommand in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 ddIoMode;
extern u8 ioRequestQueue[];
extern u8 ioReplyQueue[];
s32 nameLengthWithNul(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, s32, s32);
s32 sendDdCommand(s32, s32, s32, s32);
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

/* Sends service command 0x707 for an object handle and destination, through the IO request queue when the IO thread is running, or as a direct call with interrupts masked otherwise. Returns the reply. */ /* Sends service command 0x707 with a handle, destination and parameter, via the service queue when the service thread runs, or as a direct call otherwise. */ s32 sendServiceCommand(s32 objHandle, s32 destId, s32 arg) {
    Msg8000B0FC msg;
    s32 replyValue;
    s32 savedInterrupts;

    if (ddIoMode == 2) {
        msg.handle = 0;
        msg.command = 0x80000707;
        msg.handle2 = objHandle;
        msg.dst = destId;
        msg.unk18 = arg;
        msg.reply = ioReplyQueue;
        osSendMesg(ioRequestQueue, &msg, 1);
        osRecvMesg(ioReplyQueue, &replyValue, 1);
    } else {
        savedInterrupts = disableInterrupts();
        replyValue = sendDdCommand(0x707, objHandle, destId, arg);
        restoreInterrupts(savedInterrupts);
    }
    return replyValue;
}

