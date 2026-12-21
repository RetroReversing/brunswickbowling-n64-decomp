#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Packs a player's name and stats into a compact record (record at +0x28 holds extra; +0x54/+0x56 are set to 207). */ void func_80011CA4(u8 *record, u8 *player, s32 extra) {
    u8 field19;
    u8 rawField;
    u8 *name;

    name = player + 0x14;
    (void)&name;
    strcpy(record, name);
    record[0x18] = player[0x1BC];
    record[0x2D] = player[0x1BA];
    record[0x2E] = player[0x1BB];
    rawField = player[0x1B9];
    field19 = rawField - 1;
    if (rawField == 0) {
        s32 t = *(s32 *)(player + 0x1AC) * 5 + *(s32 *)(player + 0x12C);
        s32 u;
        u = t * 3;
        do { field19 = *(s32 *)(player + 0x11C) + (u + 7); } while (0);
    }
    record[0x19] = field19;
    record[0x1A] = *(s32 *)(player + 0x13C);
    record[0x1B] = *(s32 *)(player + 0x14C);
    record[0x1C] = *(s32 *)(player + 0x15C);
    record[0x1D] = *(s32 *)(player + 0x16C);
    record[0x1E] = *(s32 *)(player + 0x17C);
    record[0x21] = *(s32 *)(player + 0x18C);
    record[0x22] = *(s32 *)(player + 0x19C);
    *(s32 *)(record + 0x24) = *(s32 *)(player + 0x1AC);
    *(s32 *)(record + 0x28) = extra;
    record[0x2C] = player[0x1B8];
    record[0x2F] = player[0x1BD];
    *(s16 *)(record + 0x54) = 0xCF;
    *(s16 *)(record + 0x56) = 0xCF;
    *(s16 *)(record + 0x58) = 0;
}

