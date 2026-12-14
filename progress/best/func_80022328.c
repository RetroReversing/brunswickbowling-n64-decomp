s32 func_80022328(void *arg0) {
    void *node;
    void *sentinel;
    void *tbl;
    s32 r;
    s32 spare[2];

    sentinel = (unsigned char *)arg0 + 8; do { } while (0);
    node = *(void **)((unsigned char *)arg0 + 8);
    (void)&node;
    (void)&spare;
    while (1) {
        if (node != sentinel) {
            tbl = *(void **)((unsigned char *)node + 0x10);
            r = (*(s32 (**)(void *))((unsigned char *)tbl + 0x14))((unsigned char *)node + *(s16 *)((unsigned char *)tbl + 0x10));
            if (r == 0) {
                return 0;
            }
            if (r == 2) {
                break;
            }
            node = *(void **)node;
        } else {
            break;
        }
    }
    tbl = *(void **)((unsigned char *)arg0 + 0x10);
    return (*(s32 (**)(void *))((unsigned char *)tbl + 0x24))((unsigned char *)arg0 + *(s16 *)((unsigned char *)tbl + 0x20));
}
