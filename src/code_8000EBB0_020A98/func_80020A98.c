#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w[4] __attribute__((packed)); } PackedQ;
typedef struct { u32 w[4]; } Quad;

s32 runPfsSlotOpWithWait(void *, s32, s32, s32);
s32 memsetBytes(s32, s32, s32);
extern s32 pfsOpState;

/* Deletes score entry `index` from the 14-entry table of 0x50-byte records at saveData+0x168A:
 * later entries shift up one slot, the last slot is cleared, and the save is written to the pak. */
void func_80020A98(char *saveData, s32 index) {
    char *src;
    char *dst;
    char *row;
    s32 i;

    for (i = index; i < 0xE; i++) {
        row = saveData + i * 0x50;
        dst = row + 0x168A;
        src = row + 0x16DA;
        if (((s32) src | (s32) dst) & 3) {
            do {
                *(PackedQ *) dst = *(PackedQ *) src;
                src += 0x10;
                dst += 0x10;
            } while (src != row + 0x172A);
        } else {
            do {
                *(Quad *) dst = *(Quad *) src;
                src += 0x10;
                dst += 0x10;
            } while (src != row + 0x172A);
        }
    }
    memsetBytes((s32) (saveData + 0x1AEA), 0, 0x50);
    runPfsSlotOpWithWait(&pfsOpState, (s32) (saveData + 0x1680), 0, -1);
}
