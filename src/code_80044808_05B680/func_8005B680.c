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

extern s32 D_800A5A54;
extern Entry *D_800A5A60;
extern s32 D_800A5A78;
extern u8 *D_800A5A88;
extern u8 *D_800A5A8C;
s32 func_8005D954(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 func_8005DA04(u8 *obj, s32 a, s32 b, s32 c, s32 d);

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
            D_800A5A78 = 0;
            return 0;
        }
    }
    if (D_800A5A78 == 0) {
        D_800A5A78 = *(s32 *)(bank + 0x10);
    }
    if (useDyn != 0) {
        dynVoice = D_800A5A60;
        for (idx = 4; idx < D_800A5A54; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = func_8005D954(dynVoice, bank, slot, p1, p2, param);
                D_800A5A78 = 0;
                return result;
            }
        }
    }
    result = func_8005DA04(bank, slot, p1, p2, param);
    D_800A5A78 = 0;
    return result;
}

