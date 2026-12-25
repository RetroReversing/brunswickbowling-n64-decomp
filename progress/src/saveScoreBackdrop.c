extern s32 D_8008BB78;
extern s32 D_8009DA7C;
extern u32 colorBufferAddrs[];
extern s32 gfxBufferIndex;
typedef struct { char pad[0x220C]; volatile s32 m220C; } SpState;
extern SpState spTaskState;

/* Saves a 0xC800-byte strip of the back colour buffer into the score backdrop buffer, once the RSP task has finished. */
void saveScoreBackdrop(void) {
    u32 backBuffer;

    backBuffer = colorBufferAddrs[gfxBufferIndex ^ 1];
    D_8008BB78 = D_8009DA7C;
    while (spTaskState.m220C != 0) {
    }
    if (D_8008BB78 != 0) {
        __builtin_memcpy((void *)D_8008BB78, (void *)(backBuffer + 0x3E800), 0xC800);
    }
}
