/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 poolPush();
s32 listRemoveNode();
extern s32 scoreHeap;

/* Unlinks a node from its list and returns it to the scoreHeap pool. */ void freeFromScoreHeap(s32 arg0, s32 node) {
    listRemoveNode(node);
    poolPush(scoreHeap, node);
}
