#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void blinkListProcess(void *, void *);
extern void finishPendingVoice(void *, s32);
extern char blinkListHead[];
extern char pendingVoice[];

/* Unlinks node from its list, then unlinks every entry of the list embedded at node+8 and passes that list head to blinkListProcess; when notify is set, first calls finishPendingVoice with pendingVoice. */
void func_80022EF0(void *node, s32 notify) {
    struct { void *cur; void *pad; void *head; } loc;
    void *listHead;
    void *item;

    *(void **)(*(char **)((char *)node + 0) + 4) = *(void **)((char *)node + 4);
    **(void ***)((char *)node + 4) = *(void **)((char *)node + 0);
    if (notify != 0) {
        finishPendingVoice(pendingVoice, 1);
    }
    listHead = (char *)node + 8;
loop:
    item = *(void **)((char *)node + 8);
    loc.head = listHead;
    loc.cur = item;
    if (item == loc.head) goto done;
    *(void **)(*(char **)item + 4) = *(void **)((char *)item + 4);
    **(void ***)((char *)item + 4) = *(void **)item;
    goto loop;
done:
    blinkListProcess(blinkListHead, listHead);
}
