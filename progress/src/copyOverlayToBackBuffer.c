extern u8 *overlayBuffer;
extern u8 *colorBufferAddrs[];
extern u32 gfxBufferIndex;

/* Copies the saved overlay block (0xC800 bytes) into the back colour buffer at offset 0x3E800, if an overlay is saved. */ void copyOverlayToBackBuffer(void) {
    u8 *backBuffer;
    u8 *overlay;

    backBuffer = colorBufferAddrs[gfxBufferIndex ^ 1];
    overlay = overlayBuffer;
    if (overlay != 0) {
        __builtin_memcpy(backBuffer + 0x3E800, overlay, 0xC800);
    }
}
