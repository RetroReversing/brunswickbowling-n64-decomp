#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 findScoreNodeByKey();
s32 poolPush();
s32 listRemoveNode();
extern s32 scoreNodeList[];
extern s32 scoreHeap;
extern u32 scoreNodeCount;

/* Finds the first score node in scoreNodeList that matches key, detaches it and
 * frees it. Returns -1 if a node was freed, 0 if none matched. */
s32 func_8004CC50(s32 key) {
    u32 i;
    s32 found;

    for (i = 0; i < scoreNodeCount; i++) {
        {
            found = findScoreNodeByKey(scoreNodeList[i], key);
            if (found != 0) {
                listRemoveNode(found);
                poolPush(scoreHeap, found);
                return -1;
            }
        }
    }
    return 0;
}
