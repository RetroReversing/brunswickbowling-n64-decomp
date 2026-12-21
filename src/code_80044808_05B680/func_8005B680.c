#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008DEB8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 voiceChannelCount;
extern Entry *seqVoicePool;
extern s32 seqDefaultBank;
extern u8 *voiceBank;
extern u8 *queuedVoiceBank;
s32 setupBankVoice(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 allocSeqSlotVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
/* Starts a voice clip from the queued or current voice bank, reusing a matching dynamic voice slot when one exists. */ s32 func_8005B680(s32 slot, s32 p1, s32 p2, s32 useDynamic, s32 extraParam) {
    u8 *bank;
    Entry *dynVoice;
    s32 i;
    s32 result;

    if (queuedVoiceBank != NULL) {
        bank = queuedVoiceBank;
        queuedVoiceBank = NULL;
    } else {
        bank = voiceBank;
        if (bank == NULL) {
            seqDefaultBank = 0;
            return 0;
        }
    }
    if (seqDefaultBank == 0) {
        seqDefaultBank = *(s32 *)(bank + 0x10);
    }
    if (useDynamic != 0) {
        dynVoice = seqVoicePool;
        for (i = 4; i < voiceChannelCount; i++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (extraParam == -1) {
                    extraParam = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = setupBankVoice(dynVoice, bank, slot, p1, p2, extraParam);
                seqDefaultBank = 0;
                return result;
            }
        }
    }
    result = allocSeqSlotVoice(bank, slot, p1, p2, extraParam);
    seqDefaultBank = 0;
    return result;
}

