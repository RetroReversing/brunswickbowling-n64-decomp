#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003D554 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u32 start;
    u32 end;
    u32 attr;
} Region;

s32 disableInterrupts();
void restoreInterrupts();
void piWriteWord();
void func_80056680();
extern u32 D_800971F0[];
extern Region memRegions[];
extern u8 D_800A5060;
extern u8 D_800A5062;

/* Rebuilds memRegions from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */
/* Rebuilds memRegions from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */ void initMemoryRegions(void) {
    u32 *mapEntry;
    u32 regionStart;
    u32 count;
    s32 savedInt;

    savedInt = disableInterrupts();
    func_80056680();
    piWriteWord(0xB1FFFFF0, 0);
    piWriteWord(0xB1FFFFFC, 0);
    D_800A5060 = 1;
    D_800A5062 = 0xFF;
    count = *(u32 *)0x80000318;
    if (count > 0x3FFFFF && !(count & 0x1FFFF) && count <= 0x2000000) {
        count--;
        D_800971F0[2] = count + 0x80000000;
        D_800971F0[6] = count + 0xA0000000;
    }
    mapEntry = D_800971F0;
    regionStart = 0x80000000;
    while (*mapEntry < regionStart) {
        mapEntry += 2;
    }
    count = 0;
    do {
        memRegions[count].start = regionStart;
        memRegions[count].end = *mapEntry++;
        memRegions[count].attr = *mapEntry++;
        regionStart = memRegions[count].end + 1;
        count++;
    } while (regionStart != 0);
    for (; count < 0x10; count++) {
        memRegions[count].start = -1;
        memRegions[count].attr = 0;
    }
    restoreInterrupts(savedInt);
}
