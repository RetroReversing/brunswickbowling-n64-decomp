#include "decompdecomp_sync_671c66b85d604c2b6cd4.h"
#line 1 "func.c"
/* Same-name source lead: __rmonSendHeader in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
/* Same-name source lead: __rmonSendHeader in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Stamps the block's revision and type, then sends it over the RDB link in chunks until all size bytes are written. */ void __rmonSendHeader(KKHeader* block, s32 size, s32 type) {
    s32 sentSoFar;
    s32 chunkSent;
    char* bytes = (char*)block;

    block->rev = KK_REV;
    block->type = type;
    for (sentSoFar = 0; (u32)sentSoFar < (u32)size; sentSoFar += chunkSent) {
        chunkSent = __osRdbSend(bytes + sentSoFar, size - sentSoFar, 8);
    }
}

