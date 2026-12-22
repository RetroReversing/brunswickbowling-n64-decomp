void unlinkBlinkNode(void *);
s32 func_8002E600(void *ctx, s32 data, s32 eventId) {
    if (eventId < 0x20C) {
        if (eventId >= 0x209) {
            unlinkBlinkNode(ctx);
        }
    }
    return 0;
}
