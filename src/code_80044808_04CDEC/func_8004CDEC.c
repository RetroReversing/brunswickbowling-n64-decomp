#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u32 heapTop;
extern u32 heapLimit;

/* Carves a block of size bytes off the top of the heap, aligned down to align; returns 0 if it would pass heapLimit. */ /* Carves a block of size bytes off the top of the heap, aligned down to align; returns 0 if it would pass heapLimit. */ u32 func_8004CDEC(s32 size, s32 align) {
    u32 block;
    s32 sizePlusAlign;

    do { sizePlusAlign = size + align; } while (0);
    block = (heapTop - sizePlusAlign) & -align;
    if (block < (u32) &heapLimit) {
        return 0U;
    }
    heapTop = block;
    return block;
}
