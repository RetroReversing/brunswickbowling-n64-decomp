#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80104734 in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_8003E1B4 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to writeFileChunked in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern s32 ddIoMode;
extern u8 ioRequestQueue[];
extern u8 ioReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, u8 *, u32);
void readRomBlock(u32, u8 *, u32);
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
} IoMsg;

/* Writes size bytes from buffer to file handle, at most 0x8000 per request. Returns the total bytes written. */
/**
 * Comment only; name and locals already read clearly.
 */
s32 writeFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesWritten;
    s32 savedMask;
    u32 chunk;
    s32 total = 0;

    if (ddIoMode == 2) {
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = chunk;
            msg.type = 1;
            msg.command = 0x80000606;
            msg.handle2 = handle;
            msg.dst = chunk;
            msg.unk18 = 0;
            msg.reply = ioReplyQueue;
            osSendMesg(ioRequestQueue, &msg, 1);
            osRecvMesg(ioReplyQueue, &bytesWritten, 1);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
    } else {
        savedMask = disableInterrupts();
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            storeBytes(0xB1FF0000, buffer, chunk);
            bytesWritten = sendDdCommand(0x606, handle, chunk, 0);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
        restoreInterrupts(savedMask);
    }
    return total;
}
