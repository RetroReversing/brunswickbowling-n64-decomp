#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Sends len bytes from buf to the debug host through the RDB port, in packets of up to
 * three data bytes. Waits for the port's ready bit (0x2000) before and between writes. */
typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;

u32 func_800682D0(void);
extern s32 D_80097930;

void send(u8 *buf, u32 len) {
    u32 chunkLen;
    u32 offset = 0;
    s32 getLastIntr;
    rdbPacket packet;
    u32 j;

    if (!D_80097930) {
        while (!(func_800682D0() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (func_800682D0() & 0x2000) {
        }
        getLastIntr = 0;
    } else {
        getLastIntr = 1;
    }
    while (len != 0) {
        chunkLen = (len < 4) ? len : 3;
        packet.type = 12;
        packet.length = chunkLen;
        {
            u8 *src = &buf[offset];

            for (j = 0; j < chunkLen; j++) {
                packet.buf[j] = src[j];
            }
        }
        len -= chunkLen;
        offset += chunkLen;
        *(vu32 *)0xC0000000 = *(u32 *)&packet;
        if (len != 0) {
            while (!(func_800682D0() & 0x2000)) {
            }
            *(vu32 *)0xC000000C = 0;
            while (func_800682D0() & 0x2000) {
            }
        }
    }
    if (getLastIntr) {
        while (!(func_800682D0() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (func_800682D0() & 0x2000) {
        }
    }
}

