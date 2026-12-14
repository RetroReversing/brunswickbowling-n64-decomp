#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003C840 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to initTlbMemRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 func_8005677C(void);
extern u32 D_800971C8[];
extern MemRegion D_800A4910[];
extern u32 D_800A5080[];

/* Fills memory regions 16-47 from the TLB entry table, one per mapped page pair. Write bits are dropped for entries owned by another ASID. */
void initTlbMemRegions(void) {
    u32 *entry;
    u32 asid;
    u32 pageMask;
    u32 entryHi;
    u32 entryLo0;
    u32 entryLo1;
    u32 size;
    u32 *p;
    u32 start;
    u32 i;

    asid = func_8005677C() & 0xFF;
    entry = D_800A5080;
    for (i = 16; i < 48; i++) {
        D_800A4910[i].start = -1;
        D_800A4910[i].flags = 0;
        pageMask = *entry++;
        entryHi = *entry++;
        entryLo0 = *entry++;
        entryLo1 = *entry++;
        if ((entryLo0 | entryLo1) & 2) {
            pageMask &= 0x1FFE000;
            p = D_800971C8;
            size = 0x1000;
            for (;;) {
                u32 v = *p;
                if (v == pageMask) {
                    break;
                }
                p++;
                if (v & 0x80000000) {
                    size = 0;
                    break;
                }
                size <<= 2;
            }
            if (size != 0) {
                if ((entryLo0 & entryLo1 & 3) != 3) {
                    if ((entryLo0 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo0 &= ~2;
                        }
                    }
                    if ((entryLo1 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo1 &= ~2;
                        }
                    }
                }
                start = entryHi & ~0x1FFF;
                if (entryLo0 & entryLo1 & 2) {
                    size *= 2;
                } else if (entryLo1 & 2) {
                    start += size;
                }
                D_800A4910[i].start = start;
                D_800A4910[i].end = start + size - 1;
                D_800A4910[i].flags = 3;
            }
        }
    }
}
