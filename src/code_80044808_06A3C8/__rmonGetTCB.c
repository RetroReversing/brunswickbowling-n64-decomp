#include "decompdecomp_sync_a4841bf6058f2c044a08.h"
#line 1 "func.c"
/* Same-name source lead: __rmonGetTCB in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
OSThread *__osGetActiveQueue(void);

/* Walks the active thread queue and returns the thread control block whose id matches threadId, or NULL. */ RmonThreadNode *__rmonGetTCB(s32 threadId) {
    register OSThread *thread = __osGetActiveQueue();

    if (threadId < 1) {
        return NULL;
    }

    while (thread->priority != -1) {
        if (thread->id == threadId) {
            return (RmonThreadNode *)thread;
        }
        thread = thread->tlnext;
    }

    return NULL;
}


