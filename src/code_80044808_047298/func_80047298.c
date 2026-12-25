#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK clearAnimEntry(void *);                      /* extern */
M2C_UNK releaseAssetEntries();                            /* extern */
M2C_UNK freeFromScoreHeap(s32, s32);                    /* extern */
M2C_UNK freeScoreRecordBuffer(void *, M2C_UNK *);           /* extern */
extern M2C_UNK meshTypeTag;
extern s32 slotHeapBlock;
extern s32 sceneHeap;

typedef struct { u8 pad_0[0xC4]; s32 initialValue; void * activeEntry; } ActiveSlot;

/* Releases a slot's active entry: clears its animation, frees the heap block it holds, and restores the entry's initial value. */
void func_80047298(void *slot) {
    void *entry;

    if (((ActiveSlot *) slot)->activeEntry != NULL) {
        releaseAssetEntries();
        entry = ((ActiveSlot *) slot)->activeEntry;
        if (M2C_FIELD(entry, s32 *, 0x3C) != 0) {
            clearAnimEntry(entry);
            if (slotHeapBlock != 0) {
                freeFromScoreHeap(sceneHeap, slotHeapBlock);
            }
            slotHeapBlock = 0;
            M2C_FIELD(((ActiveSlot *) slot)->activeEntry, s32 *, 0x20) = (s32) ((ActiveSlot *) slot)->initialValue;
        }
        freeScoreRecordBuffer(slot + 4, &meshTypeTag);
        ((ActiveSlot *) slot)->activeEntry = NULL;
    }
}

