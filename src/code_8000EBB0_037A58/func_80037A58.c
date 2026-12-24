#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xE]; s16 slot; } Voice;
typedef struct {
    s32 unk0;
    Voice *voices[16];
    u8 pad44[0x70];
    s32 stamps[16];
    u8 padF4[0x4C];
    s32 sounds[16];
} Bank;

extern s16 D_8008C9C8;
extern s32 blinkTimer;
s32 countVoiceChannelsForSound(s32);
s16 claimVoiceSlot(Bank *, s32, s16);

s16 func_80037A58(Bank *bank, s32 arg1) {
    s16 i;
    s16 slot;
    for (i = 1;; i++) {
        if (i >= 0x11) {
            return -1;
        }
        slot = (D_8008C9C8 + i) % 16;
        if (bank->voices[slot] != NULL) {
            if (countVoiceChannelsForSound(bank->sounds[slot]) != 0) {
                continue;
            }
            if (bank->stamps[slot] == blinkTimer) {
                continue;
            }
            if (bank->voices[slot]->slot == slot) {
                bank->voices[slot]->slot = -1;
            }
        }
        break;
    }
    if (i < 0x11) {
        D_8008C9C8 = slot;
        return claimVoiceSlot(bank, arg1, slot);
    }
    return -1;
}

