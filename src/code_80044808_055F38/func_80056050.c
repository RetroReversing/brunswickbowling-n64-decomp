#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003DE40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sendDriveCommand303 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800971C4;
extern u8 D_800A4B50[];
extern u8 D_800A4D20[];
s32 nameLengthWithNul(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void func_8005509C(u32, s32, s32);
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
} Msg8000AC10;

/* Sends drive command 0x80000303 from src to dst and returns the signed 16-bit result.
 * Uses the message queue when the drive thread is up (mode 2), otherwise calls the drive directly. */
s32 func_80056050(s32 src, s32 dst) {
    Msg8000AC10 msg;
    s32 result;
    s32 handle;
    s32 savedMask;

    handle = nameLengthWithNul();
    if (D_800971C4 == 2) {
        msg.src = src;
        msg.handle = handle;
        msg.type = 1;
        msg.command = 0x80000303;
        msg.handle2 = handle;
        msg.dst = dst;
        msg.unk18 = 0;
        msg.reply = D_800A4D20;
        osSendMesg(D_800A4B50, &msg, 1);
        osRecvMesg(D_800A4D20, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        savedMask = disableInterrupts();
        func_8005509C(0xB1FF0000, src, handle);
        result = func_80055BFC(0x303, handle, dst, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        restoreInterrupts(savedMask);
    }
    return result;
}
