#include "decompdecomp_sync_378b804166a3788421c3.h"
#line 1 "func.c"
/* Sends an rmon reply: fills in the header (length, rev, type), writes the 4-byte length word, then the payload, and flushes the I/O. */
void __rmonSendReply(KKHeader* reply, s32 payloadSize, s32 replyType) {
    s32 bytesSent = 0;
    s32 sendLen;
    reply->length = payloadSize;
    while (bytesSent < 4) {
        bytesSent += rmonWriteBytes((u8*)&payloadSize + bytesSent, 4 - bytesSent, 8);
    }
    bytesSent = 0;
    sendLen = payloadSize;
    reply->rev = 2;
    reply->type = replyType;
    while ((u32)bytesSent < (u32)sendLen) {
        bytesSent += rmonWriteBytes((u8*)reply + bytesSent, sendLen - bytesSent, 8);
    }
    __rmonIOflush();
}
