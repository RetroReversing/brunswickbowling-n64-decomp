#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 a; u8 b; } PairId;
u32 randRange(s32 range);
PairId *getPakEntry(u8 *bank, s32 index);
PairId *getSlotRecord(u8 *bank, s32 index);
PairId *getSlotAddress(u8 *bank, s32 entry, s32 slot);

static inline s32 isSamePairId(PairId *x, PairId *y) {
    return x->a == y->a && x->b == y->b;
}

/* Fills newId with a random pair that is not already in use: not the fixed record at bank + 0x1680, not a pak entry, not a slot record or slot address, and not a pair with a == 0 and b < 2. Retries until it finds one. */
void func_80021A94(u8 *bank, PairId *newId) {
    s32 entryIndex;
    s32 index;

retry:
    newId->a = randRange(0x100);
    newId->b = randRange(0x100);
    if (newId->a == 0 && newId->b < 2) {
        goto retry;
    }
    if (isSamePairId(newId, (PairId *) (bank + 0x1680))) {
        goto retry;
    }
    index = 0;
pakLoop:
    if (index < 0xF) {
        if (isSamePairId(newId, getPakEntry(bank, index))) {
            goto retry;
        }
        index++;
        goto pakLoop;
    }
    entryIndex = 0;
entryLoop:
    if (entryIndex < 6) {
        if (isSamePairId(newId, getSlotRecord(bank, entryIndex))) {
            goto retry;
        }
        index = 0;
slotLoop:
        if (index < 6) {
            if (isSamePairId(newId, getSlotAddress(bank, entryIndex, index))) {
                goto retry;
            }
            index++;
            goto slotLoop;
        }
        entryIndex++;
        goto entryLoop;
    }
}
