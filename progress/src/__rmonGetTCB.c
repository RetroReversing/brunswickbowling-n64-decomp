/* Same-name source lead: __rmonGetTCB in BLUES BROTHERS 2000; verified ROM source. Destination verification required. */
OSThread *__osGetActiveQueue(void);

RmonThreadNode *__rmonGetTCB(s32 threadNumber) {
    register OSThread *tptr = __osGetActiveQueue();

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

