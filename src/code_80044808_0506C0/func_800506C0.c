#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 **heapAllocAligned(s32, s32, s32);
s32 dmaReadUnaligned();
s32 onScoreRecordsLoaded();
extern s32 scoreHeap;
extern s32 scoreRecordCount;
extern s32 *scoreRecords;
extern s32 D_8009DA74;
extern s32 D_8009DA78;
extern s32 D_8009DA7C;
extern char scoreRecordsRom[];

/* Loads the score record table from ROM: a count word, then 0x28-byte records. Falls back to an empty table if the heap allocation fails. */
void func_800506C0(s32 tableId, s32 tableSize) {
    s32 **temp_v0;
    s32 *temp_a1;
    s32 temp_s0;

    D_8009DA7C = tableId;
    D_8009DA78 = tableSize;
    dmaReadUnaligned(scoreRecordsRom, &scoreRecordCount, 4);
    if (scoreRecordCount != 0) {
        temp_s0 = scoreRecordCount * 0x28;
        temp_v0 = heapAllocAligned(scoreHeap, temp_s0, 0x10);
        if (temp_v0 != NULL) {
            temp_a1 = *temp_v0;
            scoreRecords = temp_a1;
            dmaReadUnaligned(scoreRecordsRom + 8, temp_a1, temp_s0);
        } else {
            scoreRecordCount = 0;
        }
    }
    D_8009DA74 = 0;
    onScoreRecordsLoaded();
}
