#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 playerOrder[];
extern char playerNames[];
extern char pointsConfigTable[];
s32 sortPlayerOrder(void *, s32, void *);
s32 calcPlacePoints(s32, s32);
s32 recordStatForSlots(void *, s32, s32);

/* Sorts the top two players and awards first- and second-place points,
 * scaled by the config row this match uses. */
void func_800317F4(void *match) {
    u8 *order;
    s32 *cfg;
    char *table;
    s32 pts;

    order = playerOrder;
    sortPlayerOrder(match, 2, order);
    table = pointsConfigTable;
    cfg = (s32 *)((char *)match + 0x24);
    pts = calcPlacePoints(0, ((s32 *)(table + cfg[1] * 0x1C))[4]);
    recordStatForSlots(playerNames + order[0] * 0x5C, 1, pts);
    pts = calcPlacePoints(1, ((s32 *)(table + cfg[1] * 0x1C))[4]);
    recordStatForSlots(playerNames + order[1] * 0x5C, 2, pts);
}

