#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef s32 (*VFn4)(void *, s32, s32, s32);

/* Offers a message to each child in the owner's child list. A child returning 0 ends the dispatch; a child returning 2, or the end of the list, hands the message to the owner's own handler. */
s32 func_80022250(void *owner, s32 msgIn, s32 param1, s32 param2) {
    s32 msg = msgIn;
    void *nodeCursor[2];
    s32 headCopy[2];
    s32 listHead;
    s32 result;
    void *nodeType;
    void *ownerType;

    listHead = (s32)((u8 *)owner + 8);
    nodeCursor[0] = *(void **)((u8 *)owner + 8);
    (void)nodeCursor;
    (void)headCopy;
    for (;;) {
        headCopy[0] = listHead;
        if (nodeCursor[0] != (void *)listHead) {
            nodeType = *(void **)((u8 *)nodeCursor[0] + 0x10);
            result = (*(VFn4 *)((u8 *)nodeType + 0xC))((u8 *)nodeCursor[0] + *(s16 *)((u8 *)nodeType + 8), msg & 0xFF, param1, param2);
            if (result == 0) {
                return 0;
            }
            if (result != 2) {
                nodeCursor[0] = *(void **)nodeCursor[0];
                continue;
            }
            goto block_7;
        }
        break;
    }
block_7:
    ownerType = *(void **)((u8 *)owner + 0x10);
    return (*(VFn4 *)((u8 *)ownerType + 0x1C))((u8 *)owner + *(s16 *)((u8 *)ownerType + 0x18), (msg & 0xFF), param1, param2);
}

