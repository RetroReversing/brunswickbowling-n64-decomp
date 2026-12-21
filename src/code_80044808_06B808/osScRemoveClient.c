#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 swapInterruptState(s32);

/* Unlinks client from the scheduler's client list (head at offset 0x260), with interrupts off while the list changes. */
void osScRemoveClient(void *sched, s32 *client)
{
    s32 *node;
    s32 *prev;
    s32 savedState;

    node = *((s32 **) (((char *) sched) + 0x260));
    prev = NULL;
    savedState = swapInterruptState(1);
    if (node != NULL)
    {
    loop_1:
        if (!(node != client))
        {
            if (NULL != prev)
            {
                *prev = *node;
            }
            else
            {
                *((s32 **) (((char *) sched) + 0x260)) = (s32 *) (*node);
            }
        }
        else
        {
            prev = node;
            node = *node;
            if (node != NULL)
            {
                goto loop_1;
            }
        }

    }
    swapInterruptState(savedState);
}

