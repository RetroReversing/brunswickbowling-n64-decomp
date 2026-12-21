#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern int errorString;
extern int *bitEntryTable[];
/* Returns the entry in bitEntryTable for the lowest set bit of mask (bits 0-4), or errorString if none is set. */ int *func_8003FE3C(int unused, unsigned char mask) {
    int bit = 0;
    while (!(mask & 1)) {
        mask >>= 1;
        bit++;
        if (bit >= 5) return &errorString;
    }
    return bitEntryTable[bit];
}

