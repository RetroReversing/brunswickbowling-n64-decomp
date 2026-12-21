#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80070B20 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009DA90 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to shell_sort in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void swapRecords(u32 size, u8 *a, u8 *b);

/* Shell sort of n fixed-size records starting at base, ordered by cmp.
   Records are swapped byte-wise with swapRecords. */
/* Shell sort of n fixed-size records starting at base, ordered by cmp. Records are swapped byte-wise with swapRecords. */ void func_80059F80(u8 *base, u32 n, u32 size, s32 (*cmp)(u8 *, u8 *))
{
    u32 gap;
    u32 half;
    u32 step;
    u8 *end;
    u8 *q;
    u8 *p;

    if (n < 2) {
        return;
    }
    if (n == 2) {
        p = base + size;
        if (cmp(base, p) > 0) {
            swapRecords(size, base, p);
        }
        return;
    }
    gap = 1;
    while (gap < n) {
        gap = (gap * 2) + 1;
    }
    end = base + (n * size);
    gap >>= 1;
    while (gap != 0) {
        step = gap * size;
        q = base + step;
        if (q < end) {
            do {
                p = q - step;
                while (p >= base && p < end) {
                    if (cmp(p, p + step) <= 0) {
                        break;
                    }
                    swapRecords(size, p, p + step);
                    p -= step;
                }
                q += size;
            } while (q < end);
        }
        half = gap >> 1;
        if (half == 0) {
            break;
        }
        gap = half;
    }
}

