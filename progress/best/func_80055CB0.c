/* Partial candidate from function #867583396323 in project #202; rechecked locally. */
/* draft from the matched look-alike func_80055CB0 (91% similar), tried by autopilot */
/* identical to func_80055CB0 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
extern s32 D_800971C0;
extern u8 ioRequestQueue[];
extern u8 D_800A38A0[];

void osRecvMesg(void *, void *, s32);
void osSendMesg(void *, void *, s32);
void piWriteWord(s32 *, s32);
s32 readRomWord(s32 *);
void copyFromRomDma(u32, u8 *, u32);
void copyToCartDma(u32, u8 *, u32);

/* Drive thread main loop: receives a request, copies data to or from the drive buffer by DMA, updates the drive mailbox words, and posts a reply when one is requested. */ void func_80055CB0(void) {
    void *request;
    s32 romSize;

    for (;;) {
        osRecvMesg(ioRequestQueue, &request, 1);
        if (*(u32 *)((s8 *)request + 4) != 0) {
            if (*(s32 *)((s8 *)request + 8) == 1) {
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    D_800971C0 = 0;
                }
                copyToCartDma(0xB1FF0000, *(u8 **)request, *(u32 *)((s8 *)request + 4));
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    D_800971C0 = 1;
                }
            }
        }
        osRecvMesg(D_800A38A0, NULL, 0);
        piWriteWord((s32 *)0xB1FFFFE4, *(s32 *)((s8 *)request + 0x10));
        piWriteWord((s32 *)0xB1FFFFE8, *(s32 *)((s8 *)request + 0x14));
        piWriteWord((s32 *)0xB1FFFFEC, *(s32 *)((s8 *)request + 0x18));
        piWriteWord((s32 *)0xB1FFFFD8, 0x01010101);
        piWriteWord((s32 *)0xB1FFFFE0, *(u16 *)((s8 *)request + 0xE));
        osRecvMesg(D_800A38A0, NULL, 1);
        if ((*(u32 *)((s8 *)request + 4) != 0) && (*(s32 *)((s8 *)request + 8) == 0)) {
            romSize = readRomWord((s32 *)0xB1FFFFDC);
            if (romSize != 0) {
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    D_800971C0 = 0;
                }
                copyFromRomDma(0xB1FF0000, *(u8 **)request, (u32)romSize);
                if (*(s32 *)((s8 *)request + 0xC) & 0x80000000) {
                    D_800971C0 = 1;
                }
            }
        }
        if (*(s32 *)((s8 *)request + 0x1C) == 0) {
            continue;
        }
        osSendMesg(*(void **)((s8 *)request + 0x1C), (void *)(s32)readRomWord((s32 *)0xB1FFFFDC), 1);
    }
}
