#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[40]; } RecA0;
extern RecA0 defaultRecord;
/* Copies a 0xA0-byte record from src into dst (or the default record when dst is NULL), keeping the destination's second word, and returns the destination. */ RecA0 *func_80022B80(s32 ignored, RecA0 *src, RecA0 *dst)
{
    RecA0 *dstRec;
    volatile s32 keptWord;
    if (dst == NULL) {
        dst = &defaultRecord;
    }
    dstRec = dst;
    keptWord = dstRec->w[1];
    *dstRec = *src;
    dstRec->w[1] = keptWord;
    return dst;
}

