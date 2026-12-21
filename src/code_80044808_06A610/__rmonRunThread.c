#include "decompdecomp_sync_042260eade498d125358.h"
#line 1 "func.c"
/* adapted from similar verified C in __rmonRunThread in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 __rmonGetThreadStatus(s32, s32, KKStatusEvent*);
extern OSThread* __osGetActiveQueue(void);
extern s32 rmonIsRspRunning(void);
extern void func_8006A328(void);
extern void __rmonSendReply(KKHeader*, s32, s32);
extern u8 D_800A8380;

/* Handles an RMON run-thread request: arms single-step or sets the PC for a CPU thread, or resumes the RSP, then replies to the debugger. */ s32 __rmonRunThread(KKRunThreadRequest* request) {
    KKObjectEvent reply;
    KKStatusEvent event;
    OSThread* thread;
    s32 shouldStart;

    switch (request->header.method) {
    case 0:
        thread = __osGetActiveQueue();
        while (thread->priority != -1) {
            if (thread->id == request->tid) {
                break;
            }
            thread = thread->tlnext;
        }
        if (thread->priority == -1) {
            return -2;
        }
        if (thread->state != 1) {
            return -4;
        }
        thread->flags &= 0xFFFC;
        if (request->actions.flags & 2) {
            thread->context.pc = request->actions.vaddr;
        }
        if (request->actions.flags & 1) {
            if (__rmonSetSingleStep(request->tid, thread->context.pc) == 0) {
                return -4;
            }
        }
        shouldStart = 1;
        break;
    case 1:
        if (rmonIsRspRunning() != 0) {
            return -4;
        }
        if (request->actions.flags & 2) {
            rmonWriteWordBlocking(0x04080000, request->actions.vaddr - 0x04001000);
        }
        if (request->actions.flags & 1) {
            if ((__rmonGetBranchTarget(1, 0x3E8, rmonReadWordAt(0x04080000) + 0x04001000) & 3) == 0) {
                func_8006A328();
            }
            func_8006A328();
            D_800A8380 = 1;
        } else {
            D_800A8380 = 0;
            func_8006A33C();
        }
        reply.header.code = request->header.code;
        reply.header.error = 0;
        reply.object = request->tid;
        __rmonSendReply(&reply.header, 0x10, 1);
        if (request->actions.flags & 1) {
            __rmonGetThreadStatus(1, 0x3E8, &event);
            rmonInitExceptionStatus(&event);
            __rmonSendReply(&event.header, 0x4C, 2);
        }
        return 0;
    default:
        return -4;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->tid;
    __rmonSendReply(&reply.header, 0x10, 1);
    if (shouldStart != 0) {
        osStartThread(thread);
    }
    return 1;
}

