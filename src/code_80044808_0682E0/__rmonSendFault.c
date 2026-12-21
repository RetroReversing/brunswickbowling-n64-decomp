#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to rmonSendFault in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 rmonWriteBytes(u8 *buf, u32 size, u32 type);

/**
 * Send thread fault record to rmon.
 */
void __rmonSendFault(void *thread) {
    volatile float f;
    u8 *threadBytes;
    u32 bytesSent = 0;

    f = 0.0f;

    threadBytes = (u8 *)thread;
    while (bytesSent < 0x1B0) {
        bytesSent += rmonWriteBytes(threadBytes + bytesSent, 0x1B0 - bytesSent, 2);
    }
}



