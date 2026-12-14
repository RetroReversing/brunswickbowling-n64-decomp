#include "decompdecomp_sync_a4841bf6058f2c044a08.h"
#line 1 "func.c"
/* Same-name source lead: __rmonGetTCB in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
OSThread *func_8006C950(void);

RmonThreadNode *__rmonGetTCB(s32 threadNumber) {
    register OSThread *tptr = func_8006C950();

    if (threadNumber < 1) {
        return NULL;
    }

    while (tptr->priority != -1) {
        if (tptr->id == threadNumber) {
            return (RmonThreadNode *)tptr;
        }
        tptr = tptr->tlnext;
    }

    return NULL;
}


