extern s8 sentinelNode[];
extern s8 sentinelRootObject[];

/* Resets the sentinel root's list at +0x54 to empty (both links point at sentinelNode), sets its state word at +0x50 to 5, and returns 1. Called through a table. */ s32 resetSentinelRootList(void) {
    s8 *sentinelRoot = sentinelRootObject;

    *(s8 **)(sentinelRoot + 0x54) = sentinelNode;
    *(s8 **)(sentinelRoot + 0x58) = sentinelNode;
    *(s32 *)(sentinelRoot + 0x50) = 5;
    return 1;
}
