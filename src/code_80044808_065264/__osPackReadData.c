#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __osPackReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char contPifRam[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request packet for each controller and ends the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 readPacket;
    register s32 i;
    s32 n;
    s32 *slotWord;
    u8 *cursor;
    u8 count;

    cursor = (u8 *)(contPifRam + 0x1250);
    i = 0xE;
    slotWord = (s32 *)(cursor + 0x38);
    do {
        *slotWord = 0;
        i -= 1;
        slotWord -= 1;
    } while (i >= 0);

    count = __osMaxControllers;
    n = 0;
    *(s32 *)(contPifRam + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(Buf8 *)cursor = readPacket;
        cursor += 8;
    }
    *cursor = 0xFE;
}

