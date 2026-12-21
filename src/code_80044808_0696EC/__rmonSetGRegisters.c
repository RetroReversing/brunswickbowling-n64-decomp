#include "decompdecomp_sync_0b6f9123787a977b0c64.h"
#line 1 "func.c"
/* Same-name source lead: __rmonSetGRegisters in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
typedef struct {
    s32 length;
    s8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
typedef struct {
    KKHeader header;
    s32 tid;
    struct { u32 gregs[37]; } registers;
} KKGRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

/* Remote-monitor request handler: copies the general registers sent by the debugger into the target thread's saved context, then sends a reply. */ s32 __rmonSetGRegisters(void *reqBuf) {
    KKHeader *reqHeader = (KKHeader *)reqBuf;
    register KKGRegsetRequest *request = (KKGRegsetRequest *)reqHeader;
    OSThread *tptr;
    u64 *ctxReg;
    register s32 i;
    KKObjectEvent replyEvent;

    if (reqHeader->method == 0) {
        tptr = __rmonGetTCB(request->tid);
        if (tptr == NULL) {
            return -2;
        }
        for (i = 1, ctxReg = &tptr->context.at; i < 26; i++, ctxReg++) {
            *ctxReg = (s32)request->registers.gregs[i];
        }
        for (i = 28, ctxReg = &tptr->context.gp; i < 34; i++, ctxReg++) {
            *ctxReg = (s32)request->registers.gregs[i];
        }
        tptr->context.cause = request->registers.gregs[34];
        tptr->context.pc = request->registers.gregs[35];
        tptr->context.sr = request->registers.gregs[36];
    } else {
        return -2;
    }

    replyEvent.object = request->tid;
    replyEvent.header.code = request->header.code;
    replyEvent.header.error = 0;

    __rmonSendReply(&replyEvent.header, sizeof(replyEvent), 1);
    return 0;
}



