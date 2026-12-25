#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[2]; } Id;
typedef struct { u8 pad0[8]; Id id; u8 pad[0x1C4 - 10]; } PlayerRec;
extern PlayerRec playerRecs[];
extern s32 playerRecCount;
Id *getPakEntry();

static __inline__ s32 isBlank(Id *p) { return p->b[0] == 0 && p->b[1] == 0; }
static __inline__ s32 sameId(Id *a, Id *b) { return a->b[0] == b->b[0] && a->b[1] == b->b[1]; }

/* Returns 1 if any non-blank entry in the given controller pak slot matches a known player's id, 0 otherwise. Scans up to 15 entries and stops at the first blank one. */
s32 func_800207E0(s32 slot) {
    s32 i;
    s32 j;
    Id *entry;

    i = 0;
    while (1) {
        if (i < 0xF) {
            entry = getPakEntry(slot, i);
            if (isBlank(entry)) break;
            j = 0;
            while (1) {
                if (j < playerRecCount) {
                    { PlayerRec *p = &playerRecs[j]; if (sameId(entry, &p->id)) return 1; }
                    j++;
                } else break;
            }
            i++;
        } else break;
    }
    return 0;
}

