extern s32 tallyDisabled;

/* Bumps one of the two roll counters in a stats block (+0x1E when isCounted is set, else +0x20), unless tallies are disabled. */
void tallyRollCounts(void *stats, s32 isCounted) {
    if (tallyDisabled == 0) {
        if (isCounted != 0) {
            *(u16 *)((u8 *)stats + 0x1E) = (u16)(*(u16 *)((u8 *)stats + 0x1E) + 1);
            return;
        }
        *(u16 *)((u8 *)stats + 0x20) = (u16)(*(u16 *)((u8 *)stats + 0x20) + 1);
    }
}
