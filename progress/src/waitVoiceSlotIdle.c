extern u8 voiceSlotBase[];

s32 countVoiceChannelsForSound(s32 a);
s32 setVoiceParamByOwner(s32 a, s32 b);
s32 func_8005BD34(s32 a);
void func_80052A5C(s32 a);

/* Waits until the voice object's slot is idle: returns early if the slot is unset or not ready, otherwise yields while the slot is still busy and then waits for its final state. */ void waitVoiceSlotIdle(void *voiceObj) {
    u8 *slotTable;

    if (*(s16 *)((u8 *)voiceObj + 0xE) == -1) {
        return;
    }
    slotTable = voiceSlotBase;
    if (countVoiceChannelsForSound(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140)) == 0) {
        return;
    }
    while (setVoiceParamByOwner(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140), 0) == 0) {
        func_80052A5C(1);
    }
    func_80052A5C(3);
    slotTable = voiceSlotBase;
    while (func_8005BD34(*(s32 *)(slotTable + *(s16 *)((u8 *)voiceObj + 0xE) * 4 + 0x140)) == 0) {
        func_80052A5C(1);
    }
}
