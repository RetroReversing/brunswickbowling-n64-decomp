#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80022328(void *owner) {
    void *nodeCursor[2];
    s32 headCopy[2];
    s32 listHead;
    s32 result;
    void *nodeType;
    void *ownerType;

    listHead = (s32)((u8 *)owner + 8); do { } while (0);
    nodeCursor[0] = *(void **)((u8 *)owner + 8);
    (void)nodeCursor;
    (void)headCopy;
    for (;;) {
        headCopy[0] = listHead;
        if (nodeCursor[0] != (void *)listHead) {
            nodeType = *(void **)((u8 *)nodeCursor[0] + 0x10);
            result = (*(s32 (**)(void *))((u8 *)nodeType + 0x14))((u8 *)nodeCursor[0] + *(s16 *)((u8 *)nodeType + 0x10));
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
    return (*(s32 (**)(void *))((u8 *)ownerType + 0x24))((u8 *)owner + *(s16 *)((u8 *)ownerType + 0x20));
}

