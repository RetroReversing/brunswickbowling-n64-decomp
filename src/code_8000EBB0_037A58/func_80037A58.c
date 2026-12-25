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

extern s16 nextVoiceSlot;
extern s32 blinkTimer;
s32 countVoiceChannelsForSound(s32);
s16 claimVoiceSlot(Bank *, s32, s16);

/* Finds a voice slot for a request, starting after the last slot used; skips slots still playing or stamped this blink, steals the rest, and claims the one found. */ s16 func_80037A58(Bank *bank, s32 request) {
    s16 probe;
    s16 slot;
    for (probe = 1;; probe++) {
        if (probe >= 0x11) {
            return -1;
        }
        slot = (nextVoiceSlot + probe) % 16;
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
    if (probe < 0x11) {
        nextVoiceSlot = slot;
        return claimVoiceSlot(bank, request, slot);
    }
    return -1;
}

