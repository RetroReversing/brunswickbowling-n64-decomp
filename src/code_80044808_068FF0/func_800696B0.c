#include "decompdecomp_sync_eddb6e6bcb221f5223ef.h"
#line 1 "func.c"
/* Same-name source lead: __rmonSetFault in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
s32 func_800696B0(RmonMsg* msg) {
    RmonMsg* p = msg;
    RmonHdr16 hdr;
    hdr.type = p->type;
    hdr.flags = 0;
    hdr.id = p->id;
    __rmonSendReply(&hdr, 0x10, 1);
    return 0;
}

