#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_80095B28;
extern u16 D_8009C776;
extern u8 *D_8009C778;
extern char D_8009C780[];
extern u16 roundStartFlag;
typedef struct { s32 w[14]; } SlotRecord;
typedef struct { u8 pad[0x50]; s16 frames; s16 pad2; s32 slot; u8 pad3[0x14]; } RoundEntry;
void func_80048B3C(SlotRecord *record) {
    s32 count;
    s32 slot;
    s32 round;
    SlotRecord **table;
    slot = D_8009C776;
    if (slot < 0x20) {
        round = roundStartFlag;
        count = 3;
        if (!(record->w[10] & ~0xFF)) {
            count = 2;
        }
        if (!(record->w[6] & ~0xFF)) {
            count = 1;
        }
        table = (SlotRecord **) D_8009C780;
        ((RoundEntry *) D_8009C778)[round].frames = count;
        table = (SlotRecord **) D_8009C780;
        ((RoundEntry *) D_8009C778)[round].slot = slot;
        table[D_80095B28][slot] = *record;
        roundStartFlag++;
        D_8009C776++;
    }
}

