#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 lightBufferIndex;
extern u16 slotRecordCount;
extern u8 *roundEntries;
extern char slotLightSets[];
extern u16 roundEntryCount;
typedef struct { s32 w[14]; } SlotRecord;
typedef struct { u8 pad[0x50]; s16 frames; s16 pad2; s32 slot; u8 pad3[0x14]; } RoundEntry;

/* Stores a slot record in the current light set at the next free slot (up to 0x20), and logs it as the next round entry with a frame count of 1 to 3, based on which record fields are set. */
void func_80048B3C(SlotRecord *record) {
    s32 frameCount;
    s32 slot;
    s32 entry;
    SlotRecord **table;

    slot = slotRecordCount;
    if (slot < 0x20) {
        entry = roundEntryCount;
        frameCount = 3;
        if (!(record->w[10] & ~0xFF)) {
            frameCount = 2;
        }
        if (!(record->w[6] & ~0xFF)) {
            frameCount = 1;
        }
        table = (SlotRecord **) slotLightSets;
        ((RoundEntry *) roundEntries)[entry].frames = frameCount;
        table = (SlotRecord **) slotLightSets;
        ((RoundEntry *) roundEntries)[entry].slot = slot;
        table[lightBufferIndex][slot] = *record;
        roundEntryCount++;
        slotRecordCount++;
    }
}
