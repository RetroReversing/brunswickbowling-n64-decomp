#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Sends a message to each child node of parent in turn; a child returning 0 stops the walk with 0, and a child returning 2 hands the message to the parent's own handler. */ s32 func_80022328(void *parent) {
    void *nodeCursor[2];
    s32 headCopy[2];
    s32 listHead;
    s32 childResult;
    void *nodeType;
    void *ownerType;

    listHead = (s32)((u8 *)parent + 8); do { } while (0);
    nodeCursor[0] = *(void **)((u8 *)parent + 8);
    (void)nodeCursor;
    (void)headCopy;
    for (;;) {
        headCopy[0] = listHead;
        if (nodeCursor[0] != (void *)listHead) {
            nodeType = *(void **)((u8 *)nodeCursor[0] + 0x10);
            childResult = (*(s32 (**)(void *))((u8 *)nodeType + 0x14))((u8 *)nodeCursor[0] + *(s16 *)((u8 *)nodeType + 0x10));
            if (childResult == 0) {
                return 0;
            }
            if (childResult != 2) {
                nodeCursor[0] = *(void **)nodeCursor[0];
                continue;
            }
            goto block_7;
        }
        break;
    }
block_7:
    ownerType = *(void **)((u8 *)parent + 0x10);
    return (*(s32 (**)(void *))((u8 *)ownerType + 0x24))((u8 *)parent + *(s16 *)((u8 *)ownerType + 0x20));
}

