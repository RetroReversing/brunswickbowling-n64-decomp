#include "decompdecomp_sync_dd242db1e8ee81f4e393.h"
#line 1 "func.c"
/* identical to __rmonSetFRegisters in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void __rmonCopyWords(void* dst, void* src, s32 n);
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
    struct {
        struct { u32 regs[32]; } fpregs;
        u32 fpcsr;
        u32 fppad;
    } registers;
} KKFPRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

/* Handles a remote debugger request to set a thread's floating-point registers and FPU control word, then sends the reply. */ s32 __rmonSetFRegisters(RmonMsg91FC *msg) {
    register KKFPRegsetRequest *request = (KKFPRegsetRequest *)msg;
    OSThread *thread;
    KKObjectEvent reply;
    volatile float f;

    if (((KKHeader *)msg)->method != 0) {
        return -2;
    }

    f = 0.0f;

    thread = (OSThread *)__rmonGetTCB(request->tid);
    if (thread == NULL) {
        return -2;
    }

    __rmonCopyWords((u32 *)&thread->context.fp0, (u32 *)request->registers.fpregs.regs, 32);
    thread->context.fpcsr = request->registers.fpcsr;

    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}


