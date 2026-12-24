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

void func_80021A94(u8 *bank, PairId *id) {
    s32 i;
    s32 j;

retry:
    id->a = randRange(0x100);
    id->b = randRange(0x100);
    if (id->a == 0 && id->b < 2) {
        goto retry;
    }
    if (isSamePairId(id, (PairId *) (bank + 0x1680))) {
        goto retry;
    }
    j = 0;
pakLoop:
    if (j < 0xF) {
        if (isSamePairId(id, getPakEntry(bank, j))) {
            goto retry;
        }
        j++;
        goto pakLoop;
    }
    i = 0;
entryLoop:
    if (i < 6) {
        if (isSamePairId(id, getSlotRecord(bank, i))) {
            goto retry;
        }
        j = 0;
slotLoop:
        if (j < 6) {
            if (isSamePairId(id, getSlotAddress(bank, i, j))) {
                goto retry;
            }
            j++;
            goto slotLoop;
        }
        i++;
        goto entryLoop;
    }
}

