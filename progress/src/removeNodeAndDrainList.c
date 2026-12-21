extern void func_80016604(void *, void *);
extern void finishPendingVoice(void *, s32);
extern char D_800827A4[];
extern char D_80089830[];

/* Unlinks node from its list, then unlinks every entry of the list embedded at node+8 and passes that list head to func_80016604; when notify is set, first calls finishPendingVoice with D_80089830. */
void removeNodeAndDrainList(void *node, s32 notify) {
    struct { void *cur; void *pad; void *head; } loc;
    void *listHead;
    void *item;

    *(void **)(*(char **)((char *)node + 0) + 4) = *(void **)((char *)node + 4);
    **(void ***)((char *)node + 4) = *(void **)((char *)node + 0);
    if (notify != 0) {
        finishPendingVoice(D_80089830, 1);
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
    func_80016604(D_800827A4, listHead);
}
