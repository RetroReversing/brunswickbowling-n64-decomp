extern s32 seqFallbackBank;
s32 relocateSoundBank();

/* Relocates the sound bank, then records bankPtr as the fallback sequence bank if none is set yet. */
void initSeqFallbackBank(s32 bankPtr) {
    relocateSoundBank();
    if (seqFallbackBank == 0) {
        seqFallbackBank = bankPtr;
    }
}
