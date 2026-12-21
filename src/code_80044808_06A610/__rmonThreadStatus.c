#include "decompdecomp_sync_12b1712c72e769b32877.h"
#line 1 "func.c"
/* Same-name source lead: rmonThreadStatus in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
/* Same-name source lead: rmonThreadStatus in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Debug monitor handler for a thread status request: fills the thread's status and sends it back, or returns an invalid-id error. */ s32 __rmonThreadStatus(KKObjectRequest* request) {
    KKObjectRequest* reqHeader = request;
    KKStatusEvent statusEvent;
    if (__rmonGetThreadStatus(reqHeader->header.method, reqHeader->object, &statusEvent) != 0) {   /* __rmonGetThreadStatus */
        return TV_ERROR_INVALID_ID;
    }
    statusEvent.header.code = reqHeader->header.code;
    statusEvent.header.error = TV_ERROR_NO_ERROR;
    __rmonSendReply(&statusEvent, sizeof(KKStatusEvent), KK_TYPE_REPLY);
    return 0;
}

