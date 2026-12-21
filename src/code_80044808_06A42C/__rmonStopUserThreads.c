#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __rmonStopUserThreads in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSThread_s {
    struct OSThread_s *next;
    s32 priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
    u16 flags;
    s32 id;
} OSThread;
OSThread *__osGetActiveQueue(void);
void osStopThread(OSThread *);

/* Stops one user thread by id, or every user thread when threadId is 0; returns the id stopped. */ s32 __rmonStopUserThreads(s32 threadId) {
    register s32 stoppedId = 0;
    register OSThread *thread = __osGetActiveQueue();

    if (threadId != 0) {
        while (thread->priority != -1) {
            if (thread->id == threadId) {
                break;
            }
            thread = thread->tlnext;
        }
        if (thread->priority == -1) {
            return 0;
        }
        if (thread->priority > 0 && thread->priority <= 127) {
            osStopThread(thread);
            stoppedId = threadId;
        }
    } else {
        while (thread->priority != -1) {
            if (thread->priority > 0 && thread->priority <= 127) {
                osStopThread(thread);
                stoppedId = -1;
            }
            thread = thread->tlnext;
        }
    }
    return stoppedId;
}



