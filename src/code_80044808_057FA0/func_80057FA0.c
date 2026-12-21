#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Copies size bytes from src to dest, using 32-bit moves when both pointers are aligned to the same offset. */ void *func_80057FA0(u8 *dest, u8 *srcPtr, u32 size) {
    u8 *destPtr;
    u32 tailBytes;
    u32 wordCount;

    if (size == 0) {
        return dest;
    }
    destPtr = dest;

    if (((u32)srcPtr - (u32)destPtr) & 3) {
        while (size-- != 0) {
            *destPtr++ = *srcPtr++;
        }
        return dest;
    }

    if ((u32)destPtr & 1) {
        *destPtr++ = *srcPtr++;
        size -= 1;
    }

    if (size >= 2 && ((u32)destPtr & 2)) {
        *(u16 *)destPtr = *(u16 *)srcPtr;
        srcPtr += 2;
        destPtr += 2;
        size -= 2;
    }

    tailBytes = size;
    wordCount = tailBytes >> 2;
    while (wordCount-- != 0) {
        *(u32 *)destPtr = *(u32 *)srcPtr;
        srcPtr += 4;
        destPtr += 4;
    }

    if (tailBytes & 2) {
        *(u16 *)destPtr = *(u16 *)srcPtr;
        srcPtr += 2;
        destPtr += 2;
    }

    if (tailBytes & 1) {
        *destPtr = *srcPtr;
    }

    return dest;
}

