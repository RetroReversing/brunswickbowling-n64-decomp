#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[0x50]; } Entry;
typedef struct { u8 pad0[8]; u8 key[2]; u8 pad[0x1C4 - 10]; } PlayerRec;
typedef struct { u8 pad0[0x12BC]; Entry mine[6]; u8 pad1[0x168A - 0x12BC - 6 * 0x50]; Entry table[15]; } Save;

s32 getPakEntry(s32, s32);
extern s32 playerRecCount;
extern PlayerRec playerRecs[];

static __inline__ s32 isEmpty(u8 *e)
{
    return e[0] == 0 && e[1] == 0;
}

static __inline__ s32 sameKey(u8 *e, PlayerRec *q, u8 *k)
{
    return e[0] == q->key[0] && e[1] == k[1];
}

/* For each player record, finds the save table entry with the same key and copies that player's own entry into it. Stops searching a player at the first empty entry. */
void func_80020BA8(Save *save)
{
    s32 i;
    s32 j;
    s32 n;
    u8 *ent;
    PlayerRec *p;
    u8 *key;

    n = playerRecCount;
    i = 0;
    while (1) {
        if (i >= n) {
            break;
        }
        j = 0;
        p = &playerRecs[i];
        key = p->key;
        while (1) {
            if (j >= 15) {
                break;
            }
            ent = (u8 *) getPakEntry((s32) save, j);
            if (isEmpty(ent)) {
                break;
            }
            if (sameKey(ent, p, key)) {
                save->table[j] = save->mine[i];
                break;
            }
            j++;
        }
        i++;
    }
}
