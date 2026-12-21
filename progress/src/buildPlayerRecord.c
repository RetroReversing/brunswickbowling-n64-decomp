s32 initBowler();
s32 loadPlayerConfig();
s32 packPlayerRecord();

/* Builds a player record: initializes a temporary bowler, loads the player config into it, then packs it into the record at record. */
void buildPlayerRecord(s32 record, s32 config) {
    u8 bowler[0x1C8];

    initBowler(bowler);
    loadPlayerConfig(bowler, config, 2);
    packPlayerRecord(record, bowler, 0);
}
