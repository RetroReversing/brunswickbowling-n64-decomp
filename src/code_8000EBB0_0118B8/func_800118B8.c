#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[0x71]; } Blk800118B8;
extern Blk800118B8 scratchRecord;

/* Copies a 0x71-word record from src into dst, or into scratchRecord when dst is NULL. The second word of dst (its id) is kept. Returns dst. */
Blk800118B8 *func_800118B8(s32 unused, Blk800118B8 *src, Blk800118B8 *dst)
{
    volatile s32 save;
    if (dst == NULL)
    {
        dst = &scratchRecord;
    }
    save = dst->w[1];
    *dst = *src;
    dst->w[1] = save;
    return dst;
}
