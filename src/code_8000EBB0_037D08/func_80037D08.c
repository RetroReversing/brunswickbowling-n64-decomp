#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void countVoiceChannelsForSound(s32);
/* Counts the voices playing each of the 16 sound ids stored at +0x140 of the slot block. The counts are not returned. */ void func_80037D08(s32 *slotBlock) {
    s32 index;
    s32 *slot;

    index = 0;
    slot = slotBlock;
loop:
    if (index < 16) {
        countVoiceChannelsForSound(slot[0x50]);
        slot++;
        index++;
        goto loop;
    }
}

