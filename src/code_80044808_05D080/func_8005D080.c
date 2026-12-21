#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80066E90 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ED20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Advances a voice's timer by one tick (0x100 fixed-point); when its wait counter runs out, reads the next script delay and value from the voice's script pointer (+0x38). */ void func_8005D080(void *voice)
{
    s8 *v = voice;
    u16 waitLeft;
    u8 *p;
    u8 cmd;
    u16 hiByte;

    do {
        *(s32 *)(v + 0x14) = *(s32 *)(v + 0x14) + 0x100;
        waitLeft = *(u16 *)(v + 0xA2) - 1;
        *(u16 *)(v + 0xA2) = waitLeft;
        if (waitLeft == 0) {
            cmd = *(*(u8 **)(v + 0x38))++;
            if (cmd >= 0x80) {
                *(u8 *)(v + 0xBC) = cmd & 0x7F;
                cmd = *(*(u8 **)(v + 0x38))++;
                if (cmd >= 0x80) {
                    hiByte = (cmd & 0x7F) << 8;
                    *(u16 *)(v + 0xA2) = hiByte;
                    *(u16 *)(v + 0xA2) += *(*(u8 **)(v + 0x38))++ + 2;
                } else {
                    *(u16 *)(v + 0xA2) = cmd + 2;
                }
            } else {
                *(u8 *)(v + 0xBC) = cmd;
                *(u16 *)(v + 0xA2) = 1;
            }
        }
    } while (*(s32 *)(v + 0x14) - *(s32 *)(v + 0xC) < 0);
}

