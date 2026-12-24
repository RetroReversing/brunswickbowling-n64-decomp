#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008F354;
s32 randRange();
extern s32 lastSoundVariant;
extern s32 soundVariantMin;
extern s32 soundVariantMax;
extern s32 D_8008F358;
extern s32 D_8008F35C;
extern u8 D_8008F360[];

s32 func_80045E84(void) {
    s32 pick;
    s32 i;
    s32 r;

    if ((soundVariantMax == -1) || (soundVariantMin >= (soundVariantMax - 1))) {
        pick = soundVariantMin;
        D_8008F358 = soundVariantMax;
        D_8008F354 = pick;
        D_8008F35C = 0;
    } else {
        if ((D_8008F35C == 0) || (D_8008F354 != soundVariantMin) || (D_8008F358 != soundVariantMax)) {
            D_8008F354 = soundVariantMin;
            D_8008F358 = soundVariantMax;
            D_8008F35C = soundVariantMax - soundVariantMin;
            for (i = 0; i < D_8008F35C; i++) {
                D_8008F360[i] = D_8008F354 + i;
            }
        }
        do {
            r = randRange(D_8008F35C);
            pick = D_8008F360[r];
        } while (pick == lastSoundVariant);
        i = r;
        for (; i < 11; i++) {
            D_8008F360[i] = D_8008F360[i + 1];
        }
        D_8008F35C--;
    }
    lastSoundVariant = pick;
    return pick;
}

