#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 playerRecCount;
extern char playerRecs[];
s32 getPakEntry();

typedef struct {
    u8 a;
    u8 b;
} PakId;

typedef struct {
    u8 pad0[8];
    PakId id;
    u8 padA[0x1C4 - 0xA];
} PlayerRec;

static inline s32 isFreeEntry(PakId *id) {
    return id->a == 0 && id->b == 0;
}

static inline s32 sameId(PakId *x, PlayerRec *r) {
    PakId *y = &r->id;
    return x->a == y->a && x->b == y->b;
}

/* Returns 1 if every used entry of the given controller pak (up to 15) matches one of the known player records, else 0. */ s32 func_80020704(s32 pak) {
    s32 entryIndex;
    s32 recIndex;
    s32 matched;
    PakId *pakId;

    entryIndex = 0;
    while (1) {
        if (entryIndex >= 15) {
            break;
        }
        pakId = (PakId *) getPakEntry(pak, entryIndex);
        if (isFreeEntry(pakId)) {
            break;
        }
        matched = 0;
        recIndex = 0;
        while (1) {
            if (recIndex >= playerRecCount) {
                break;
            }
            if (sameId(pakId, &((PlayerRec *) playerRecs)[recIndex])) {
                matched = 1;
                break;
            }
            recIndex++;
        }
        entryIndex++;
        if (!matched) {
            return 0;
        }
    }
    return 1;
}

