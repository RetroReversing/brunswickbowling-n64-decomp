#include "decompdecomp_sync_c55933c767e0015cd20b.h"
#line 1 "func.c"
/* Same-name source lead: __rmonGetTCB in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
OSThread *func_8006C950(void);

RmonThreadNode *func_8006A3C8(s32 threadNumber) {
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


