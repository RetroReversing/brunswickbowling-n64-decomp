void unlinkBlinkNode(void *);
/* Unlinks the blink node when the event code is in the range 0x209 to 0x20B; always returns 0. */ s32 unlinkBlinkNodeOnEvent(void *node, s32 unused, s32 eventCode) {
    if (eventCode < 0x20C) {
        if (eventCode >= 0x209) {
            unlinkBlinkNode(node);
        }
    }
    return 0;
}
