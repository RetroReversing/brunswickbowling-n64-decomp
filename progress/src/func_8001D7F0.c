extern s8 sentinelNode[];
extern s8 sentinelRootObject[];

s32 func_8001D7F0(void) {
    s8 *root = sentinelRootObject;

    *(s8 **)(root + 0x54) = sentinelNode;
    *(s8 **)(root + 0x58) = sentinelNode;
    *(s32 *)(root + 0x50) = 5;
    return 1;
}
