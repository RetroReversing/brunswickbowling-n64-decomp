typedef struct { u8 b[0x94C]; } BlockA;
typedef struct { s32 w[0x78]; } BlockB;

/* Copies the two per-player state blocks into their backup slots: the 0x94C-byte block at 0x20 goes to 0x96C, and the 0x1E0-byte block at 0x12BC goes to 0x149C. */
void backupPlayerBlocks(u8 *player) {
    *(BlockA *)(player + 0x96C) = *(BlockA *)(player + 0x20);
    *(BlockB *)(player + 0x149C) = *(BlockB *)(player + 0x12BC);
}
