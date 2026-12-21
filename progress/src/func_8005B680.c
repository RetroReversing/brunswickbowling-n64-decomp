/* adapted from similar verified C in func_8008DEB8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 voiceCount;
extern Entry *seqVoicePool;
extern s32 seqDefaultBank;
extern u8 *D_800A5A88;
extern u8 *D_800A5A8C;
s32 func_8005D954(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 allocSeqSlotVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
s32 func_8005B680(s32 slot, s32 p1, s32 p2, s32 useDyn, s32 param) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (D_800A5A8C != NULL) {
        bank = D_800A5A8C;
        D_800A5A8C = NULL;
    } else {
        bank = D_800A5A88;
        if (bank == NULL) {
            seqDefaultBank = 0;
            return 0;
        }
    }
    if (seqDefaultBank == 0) {
        seqDefaultBank = *(s32 *)(bank + 0x10);
    }
    if (useDyn != 0) {
        dynVoice = seqVoicePool;
        for (idx = 4; idx < voiceCount; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = func_8005D954(dynVoice, bank, slot, p1, p2, param);
                seqDefaultBank = 0;
                return result;
            }
        }
    }
    result = allocSeqSlotVoice(bank, slot, p1, p2, param);
    seqDefaultBank = 0;
    return result;
}
