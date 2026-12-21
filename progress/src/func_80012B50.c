/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initBowler();
s32 loadPlayerConfig();
s32 packPlayerRecord();

void func_80012B50(s32 arg0, s32 arg1) {
    u8 sp10[0x1C8];

    initBowler(sp10);
    loadPlayerConfig(sp10, arg1, 2);
    packPlayerRecord(arg0, sp10, 0);
}
