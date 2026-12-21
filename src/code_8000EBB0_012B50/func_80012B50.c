#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initBowler();
s32 loadPlayerConfig();
s32 packPlayerRecord();

/* Builds a player record: initializes a temporary bowler, loads the player config into it, then packs it into the record at record. */
void func_80012B50(s32 record, s32 config) {
    u8 bowler[0x1C8];

    initBowler(bowler);
    loadPlayerConfig(bowler, config, 2);
    packPlayerRecord(record, bowler, 0);
}

