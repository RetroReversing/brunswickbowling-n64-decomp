#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003C840 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to initTlbMemRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 dumpTlbEntries(void);
extern u32 tlbPageMaskTable[];
extern MemRegion memRegions[];
extern u32 tlbSavedEntries[];

/* Fills memory regions 16-47 from the TLB entry table, one per mapped page pair. Write bits are dropped for entries owned by another ASID. */
/* Rebuilds memory regions 16-47 from the 32 saved TLB entries. Each valid entry maps one page or a page pair; valid bits of non-global pages owned by another ASID are cleared. */ void initTlbMemRegions(void) {
    u32 *entry;
    u32 asid;
    u32 pageMask;
    u32 entryHi;
    u32 entryLo0;
    u32 entryLo1;
    u32 size;
    u32 *maskEntry;
    u32 start;
    u32 i;

    asid = dumpTlbEntries() & 0xFF;
    entry = tlbSavedEntries;
    for (i = 16; i < 48; i++) {
        memRegions[i].start = -1;
        memRegions[i].flags = 0;
        pageMask = *entry++;
        entryHi = *entry++;
        entryLo0 = *entry++;
        entryLo1 = *entry++;
        if ((entryLo0 | entryLo1) & 2) {
            pageMask &= 0x1FFE000;
            maskEntry = tlbPageMaskTable;
            size = 0x1000;
            for (;;) {
                u32 maskValue = *maskEntry;
                if (maskValue == pageMask) {
                    break;
                }
                maskEntry++;
                if (maskValue & 0x80000000) {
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
                memRegions[i].start = start;
                memRegions[i].end = start + size - 1;
                memRegions[i].flags = 3;
            }
        }
    }
}
