#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern unsigned char pakHeaderBuffer;
s32 func_80021A94();
s32 nextRandom();
s32 osPfsAllocateFile();
extern char saveStream[];
extern s32 blinkTimer;
extern char D_8008EB00[];
extern char D_8008EB10[];
extern char pakFileHandles[];
extern char controllerPaks[];

s32 func_80040650(void *arg0, s32 arg1) {
    u8 sp20[2];
    s32 i;
    s32 status;
    u32 key;
    u8 *src;
    u8 *dst;

    status = osPfsAllocateFile((arg1 * 0x68) + controllerPaks, 0x3738, 0x4E4F5745, D_8008EB00, D_8008EB10, 0x3E00, (arg1 * 4) + pakFileHandles);
    if (status == 9) {
        status = 0;
    }
    func_80021A94(saveStream, sp20);
    dst = (u8 *) (saveStream + 0x1680);
    key = blinkTimer ^ nextRandom();
    i = 1;
    src = sp20;
    sp20[0] ^= key >> 8;
    sp20[1] ^= key;
    do {
        *dst++ = *src++;
        i -= 1;
    } while (i != -1);
    (&pakHeaderBuffer)[0] = sp20[0];
    (&pakHeaderBuffer)[1] = sp20[1];
    *(s32 *) ((u8 *) arg0 + 4) = 1;
    return status;
}

