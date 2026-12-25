#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void streamPlayerSaveData(void *);

typedef struct { u8 b[0x94C]; } BlockA;
typedef struct { s32 w[0x78]; } BlockB;

/* If the save-pending flag is set, copies the staged save block and bowler stats into the live save buffer and streams it out. */ void func_80021480(u8 *saveStream) {
    if (*(s32 *)(saveStream + 0x12B8) != 0) {
        *(s32 *)(saveStream + 0x12B8) = 0;
        *(BlockA *)(saveStream + 0x20) = *(BlockA *)(saveStream + 0x96C);
        *(BlockB *)(saveStream + 0x12BC) = *(BlockB *)(saveStream + 0x149C);
        *(s32 *)(saveStream + 8) = 0;
        streamPlayerSaveData(saveStream);
    }
}

