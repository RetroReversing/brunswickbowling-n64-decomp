#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void func_80016604(void *, void *);
extern void func_80024834(void *, s32);
extern char D_800827A4[];
extern char D_80089830[];

void func_80022EF0(void *arg0, s32 arg1) {
    struct { void *cur; void *pad; void *head; } loc;
    void *head;
    void *cur;

    *(void **)(*(char **)((char *)arg0 + 0) + 4) = *(void **)((char *)arg0 + 4);
    **(void ***)((char *)arg0 + 4) = *(void **)((char *)arg0 + 0);
    if (arg1 != 0) {
        func_80024834(D_80089830, 1);
    }
    head = (char *)arg0 + 8;
loop:
    cur = *(void **)((char *)arg0 + 8);
    loc.head = head;
    loc.cur = cur;
    if (cur == loc.head) goto done;
    *(void **)(*(char **)cur + 4) = *(void **)((char *)cur + 4);
    **(void ***)((char *)cur + 4) = *(void **)cur;
    goto loop;
done:
    func_80016604(D_800827A4, head);
}
