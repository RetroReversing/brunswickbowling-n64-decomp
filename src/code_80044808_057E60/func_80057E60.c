#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to compareMemory in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Compares count bytes at left and right like memcmp, returning the first difference or 0; compares whole words once both pointers are aligned. */ /* Compares count bytes at left and right like memcmp, returning the first difference or 0; compares whole words once both pointers are aligned. */ s32 func_80057E60(u8 *left, u8 *right, u32 count) {
    s32 difference;
    u32 remainder;

    if (count == 0) {
        return 0;
    }

    if (((u32)left - (u32)right) & 3) {
        while (count-- != 0) {
            difference = *left++ - *right++;
            if (difference != 0) {
                return difference;
            }
        }
        return 0;
    }

    if ((u32)left & 1) {
        difference = *left++ - *right++;
        if (difference != 0) {
            return difference;
        }
        count -= 1;
    }

    if (count >= 2 && ((u32)left & 2)) {
        difference = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (difference != 0) {
            return difference;
        }
        count -= 2;
    }

    remainder = count;
    count = remainder >> 2;
    while (count-- != 0) {
        difference = *(u32 *)left - *(u32 *)right;
        right += 4;
        left += 4;
        if (difference != 0) {
            return difference;
        }
    }

    if (remainder & 2) {
        difference = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (difference != 0) {
            return difference;
        }
    }

    if (remainder & 1) {
        difference = *left - *right;
        if (difference != 0) {
            return difference;
        }
    }

    return 0;
}

