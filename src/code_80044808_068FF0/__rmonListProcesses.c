#include "decompdecomp_sync_43f13bbc64b03826872a.h"
#line 1 "func.c"
/* identical to rmonListProcesses in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Debug monitor handler for the process list request: replies with one object id, 0x3E9 for RSP or 0x3EA for CPU. */ s32 __rmonListProcesses(KKHeader* request) {
    KKHeader* reqHeader = request;
    KKObjsEvent reply;
    s32 processId;
    reply.object = 0;
    reply.objs.number = 1;
    if (reqHeader->method == 1) {
        processId = 0x3E9;
    } else {
        processId = 0x3EA;
    }
    reply.objs.objects[0] = processId;
    reply.header.code = reqHeader->code;
    reply.header.error = TV_ERROR_NO_ERROR;
    __rmonSendReply(&reply, sizeof(KKObjsEvent), KK_TYPE_REPLY);
    return 0;
}

