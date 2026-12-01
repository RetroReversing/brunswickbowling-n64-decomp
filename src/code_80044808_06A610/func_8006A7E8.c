#include "decompdecomp_sync_0d20f88b00a1b6f08952.h"
#line 1 "func.c"
/* Same-name source lead: __rmonThreadStatus in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
/* Same-name source lead: __rmonThreadStatus in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
s32 func_8006A7E8(KKObjectRequest* req) {
    KKObjectRequest* p = req;
    KKStatusEvent reply;
    if (__rmonGetThreadStatus(p->header.method, p->object, &reply) != 0) {   /* __rmonGetThreadStatus */
        return TV_ERROR_INVALID_ID;
    }
    reply.header.code = p->header.code;
    reply.header.error = TV_ERROR_NO_ERROR;
    __rmonSendReply(&reply, sizeof(KKStatusEvent), KK_TYPE_REPLY);
    return 0;
}

