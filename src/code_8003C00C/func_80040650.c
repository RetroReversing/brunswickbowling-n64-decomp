#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern unsigned char pakHeaderBuffer;
s32 pickUniquePairId();
s32 nextRandom();
s32 osPfsAllocateFile();
extern char saveStream[];
extern s32 blinkTimer;
extern char D_8008EB00[];
extern char D_8008EB10[];
extern char pakFileHandles[];
extern char controllerPaks[];

/* Allocates the save file for controller pak pakIndex (game code 'NOWE', 0x3738 bytes) and writes a unique pair id into the pak header and the save stream. The pair id is XORed with a random key. A "no space" status (9) counts as success. */
s32 func_80040650(void *saveSlot, s32 pakIndex) {
    u8 pairId[2];
    s32 i;
    s32 status;
    u32 key;
    u8 *src;
    u8 *dst;

    status = osPfsAllocateFile((pakIndex * 0x68) + controllerPaks, 0x3738, 0x4E4F5745, D_8008EB00, D_8008EB10, 0x3E00, (pakIndex * 4) + pakFileHandles);
    if (status == 9) {
        status = 0;
    }
    pickUniquePairId(saveStream, pairId);
    dst = (u8 *) (saveStream + 0x1680);
    key = blinkTimer ^ nextRandom();
    i = 1;
    src = pairId;
    pairId[0] ^= key >> 8;
    pairId[1] ^= key;
    do {
        *dst++ = *src++;
        i -= 1;
    } while (i != -1);
    (&pakHeaderBuffer)[0] = pairId[0];
    (&pakHeaderBuffer)[1] = pairId[1];
    *(s32 *) ((u8 *) saveSlot + 4) = 1;
    return status;
}
