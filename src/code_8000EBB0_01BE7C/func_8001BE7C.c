#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 listInsertAfter(s32, s32 *);
/* Queues a node on a sequence: if none is active it becomes the active node and is linked into the sequence list, otherwise it is stored as the pending node. */
void func_8001BE7C(u8 *seq, u8 *node) {
    volatile s32 sp10;
    volatile s32 sp14;
    volatile s32 sp18;
    volatile s32 sp1c;
    volatile s32 sp20;
    volatile s32 sp24;
    volatile s32 sp28;
    volatile s32 sp2c;
    volatile s32 sp30;
    volatile s32 sp34;
    s32 sp38;
    s32 activeNode;
    s32 nodeType;

    if (*(s32 *)(seq + 0x1C) == 0) {
        s32 nodeType;
        *(s32 *)(seq + 0x1C) = (s32)node;
        if (node != NULL) {
            nodeType = *(s32 *)(node + 0x10);
            ((void (*)(s32))(*(s32 *)(nodeType + 0x4C)))(node + *(s16 *)(nodeType + 0x48));
            activeNode = *(s32 *)(seq + 0x1C);
            sp18 = activeNode;
            sp30 = activeNode;
            sp28 = activeNode;
            sp38 = *(s32 *)(seq + 8);
            listInsertAfter(activeNode, &sp38);
            {
                s32 a = sp28;
                s32 b = sp18;
                sp20 = a;
                sp10 = b;
            }
        }
    } else {
        s32 activeType;
        *(s32 *)(seq + 0x20) = (s32)node;
        nodeType = *(s32 *)(seq + 0x1C);
        activeType = *(s32 *)(nodeType + 0x10);
        ((void (*)(s32))(*(s32 *)(activeType + 0x5C)))(*(s32 *)(seq + 0x1C) + *(s16 *)(activeType + 0x58));
    }
}
