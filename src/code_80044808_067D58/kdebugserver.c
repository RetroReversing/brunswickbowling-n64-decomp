#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in rdbHandlePacket in HARVESTMOON64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rdbHandlePacket in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;
extern u8 rdbCommandBuf[12];
extern u32 rdbCommandLen;
extern u8 *__osRunningThread;
void rdbSend(u8 *s, u32 n);

static u32 string_to_u32(u8 *s) {
    u32 k;

    k = ((s[0] & 0xFF) << 0x18);
    k |= ((s[1] & 0xFF) << 0x10);
    k |= ((s[2] & 0xFF) << 0x8);
    k |= (s[3] & 0xFF);

    return k;
}

/* Remote debug server: appends the 3 payload bytes of each packet to the command
 * buffer. Command 2 sends the running thread's register block. Command 1 sends
 * a memory range given by a 4-byte address and a 4-byte length (big-endian). */
/* Remote debug server: appends the 3 payload bytes of each packet to the command buffer. Command 2 sends the running thread's register block. Command 1 sends a memory range given by a 4-byte address and a 4-byte length (big-endian). */ void kdebugserver(rdbPacket packet) {
    u32 i;
    u32 length;
    u8 *addr;

    for (i = 0; i < 3; i++) {
        rdbCommandBuf[rdbCommandLen++] = packet.buf[i];
    }

    if (rdbCommandBuf[0] == 2) {
        rdbSend(__osRunningThread + 0x20, 0x190);
        rdbCommandLen = 0;
    } else if (rdbCommandLen >= 9 && rdbCommandBuf[0] == 1) {
        addr = (u8 *)string_to_u32(&rdbCommandBuf[1]);
        length = string_to_u32(&rdbCommandBuf[5]);
        rdbSend(addr, length);
        rdbCommandLen = 0;
    }
}
