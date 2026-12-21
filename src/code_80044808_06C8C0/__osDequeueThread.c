#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Removes thread from its queue: walks the linked list of threads, and when it finds thread, links the previous node past it. */
void __osDequeueThread(void **queue, void *thread) {
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **) cur;
            return;
        }
        queue = cur;
        cur = *(void **) cur;
    }
}
