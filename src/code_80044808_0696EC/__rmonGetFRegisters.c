#include "decompdecomp_sync_dd242db1e8ee81f4e393.h"
#line 1 "func.c"
/* identical to __rmonGetFRegisters in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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
} KKFPregEvent;

/* Answers a remote debugger request for a thread's floating-point registers and FPU control word, sending the reply back to the debugger. */ s32 __rmonGetFRegisters(RmonMsg91FC *msg) {
    register KKObjectRequest *request = (KKObjectRequest *)msg;
    KKFPregEvent reply;
    OSThread *thread;
    volatile float f;

    if (((KKHeader *)msg)->method != 0) {
        return -2;
    }

    f = 0.0f;

    thread = (OSThread *)__rmonGetTCB(request->object);
    if (thread == NULL) {
        return -2;
    }

    __rmonCopyWords((u32 *)reply.registers.fpregs.regs, (u32 *)&thread->context.fp0, 32);

    reply.registers.fpcsr = thread->context.fpcsr;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.tid = request->object;

    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}


