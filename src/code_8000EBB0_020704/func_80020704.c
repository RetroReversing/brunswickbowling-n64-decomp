#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8007DA40;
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

s32 func_80020704(s32 arg0) {
    s32 i;
    s32 j;
    s32 found;
    PakId *entry;

    i = 0;
    while (1) {
        if (i >= 15) {
            break;
        }
        entry = (PakId *) getPakEntry(arg0, i);
        if (isFreeEntry(entry)) {
            break;
        }
        found = 0;
        j = 0;
        while (1) {
            if (j >= D_8007DA40) {
                break;
            }
            if (sameId(entry, &((PlayerRec *) playerRecs)[j])) {
                found = 1;
                break;
            }
            j++;
        }
        i++;
        if (!found) {
            return 0;
        }
    }
    return 1;
}

