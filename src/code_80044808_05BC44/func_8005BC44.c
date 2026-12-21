#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 seqFallbackBank;
s32 relocateSoundBank();

/* Relocates the sound bank, then records bankPtr as the fallback sequence bank if none is set yet. */
void func_8005BC44(s32 bankPtr) {
    relocateSoundBank();
    if (seqFallbackBank == 0) {
        seqFallbackBank = bankPtr;
    }
}

