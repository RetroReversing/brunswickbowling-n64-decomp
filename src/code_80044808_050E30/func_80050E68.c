#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Comparator for shellSortRecords: orders score records by the value their key pointer (+0x1C) refers to. Returns -1, 0 or 1. */
s32 func_80050E68(void **recA, void **recB) {
    u32 *keyA;
    u32 *keyB;
    u32 scoreA;
    u32 scoreB;
    s32 result;

    keyA = *(u32 **)((s8 *)*recA + 0x1C);
    keyB = *(u32 **)((s8 *)*recB + 0x1C);
    scoreA = *keyA;
    scoreB = *keyB;
    result = 0;
    if (scoreA < scoreB) {
        result = -1;
    }
    if (scoreB < scoreA) {
        result = 1;
    }
    return result;
}

