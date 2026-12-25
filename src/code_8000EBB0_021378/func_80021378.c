#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[0x94C]; } BlockA;
typedef struct { s32 w[0x78]; } BlockB;

/* Copies the two per-player state blocks into their backup slots: the 0x94C-byte block at 0x20 goes to 0x96C, and the 0x1E0-byte block at 0x12BC goes to 0x149C. */
void func_80021378(u8 *player) {
    *(BlockA *)(player + 0x96C) = *(BlockA *)(player + 0x20);
    *(BlockB *)(player + 0x149C) = *(BlockB *)(player + 0x12BC);
}
