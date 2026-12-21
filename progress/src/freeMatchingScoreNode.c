s32 func_8004CD7C();
s32 func_8007169C();
s32 func_80071700();
extern s32 scoreNodeList[];
extern s32 scoreHeap;
extern u32 scoreNodeCount;

/* Finds the first score node in scoreNodeList that matches key, detaches it and
 * frees it. Returns -1 if a node was freed, 0 if none matched. */
s32 freeMatchingScoreNode(s32 key) {
    u32 i;
    s32 found;

    for (i = 0; i < scoreNodeCount; i++) {
        {
            found = func_8004CD7C(scoreNodeList[i], key);
            if (found != 0) {
                func_80071700(found);
                func_8007169C(scoreHeap, found);
                return -1;
            }
        }
    }
    return 0;
}
