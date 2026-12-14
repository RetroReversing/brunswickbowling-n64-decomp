#include "decompdecomp_sync_f6600c2b79e25a361ffd.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonSendReply in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void __rmonSendReply(KKHeader* reply, s32 size, s32 type) {
    s32 sent = 0;
    s32 len;
    reply->length = size;
    while (sent < 4) {
        sent += func_8005FEB0((u8*)&size + sent, 4 - sent, 8);
    }
    sent = 0;
    len = size;
    reply->rev = 2;
    reply->type = type;
    while ((u32)sent < (u32)len) {
        sent += func_8005FEB0((u8*)reply + sent, len - sent, 8);
    }
    __rmonIOflush();
}

