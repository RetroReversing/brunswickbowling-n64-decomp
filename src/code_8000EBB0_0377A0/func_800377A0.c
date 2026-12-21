#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 voiceSlotBase[];

s32 countVoiceChannelsForSound(s32 a);
s32 setVoiceParamByOwner(s32 a, s32 b);
s32 queueVoiceSlotMessage(s32 a);
void waitSpTaskChanges(s32 a);

/* Waits until the voice object's slot is idle: returns early if the slot is unset or not ready, otherwise yields while the slot is still busy and then waits for its final state. */ void func_800377A0(void *voiceObj) {
    u8 *slotTable;

    if (*(s16 *)((u8 *)voiceObj + 0xE) == -1) {
        return;
    }
    slotTable = voiceSlotBase;
    if (countVoiceChannelsForSound(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140)) == 0) {
        return;
    }
    while (setVoiceParamByOwner(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140), 0) == 0) {
        waitSpTaskChanges(1);
    }
    waitSpTaskChanges(3);
    slotTable = voiceSlotBase;
    while (queueVoiceSlotMessage(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140)) == 0) {
        waitSpTaskChanges(1);
    }
}

