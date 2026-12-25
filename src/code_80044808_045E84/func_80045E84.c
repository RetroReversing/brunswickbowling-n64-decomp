#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 bagMin;
s32 randRange();
extern s32 lastSoundVariant;
extern s32 soundVariantMin;
extern s32 soundVariantMax;
extern s32 bagMax;
extern s32 bagCount;
extern u8 bagValues[];

/* Picks a sound variant in [soundVariantMin, soundVariantMax) that differs from the last one. Variants come from a shuffled bag that is refilled when the range changes. With no upper bound (-1) or a range of at most one value, the minimum is returned directly. */
s32 func_80045E84(void) {
    s32 variant;
    s32 bagIndex;
    s32 bagSlot;

    if ((soundVariantMax == -1) || (soundVariantMin >= (soundVariantMax - 1))) {
        variant = soundVariantMin;
        bagMax = soundVariantMax;
        bagMin = variant;
        bagCount = 0;
    } else {
        if ((bagCount == 0) || (bagMin != soundVariantMin) || (bagMax != soundVariantMax)) {
            bagMin = soundVariantMin;
            bagMax = soundVariantMax;
            bagCount = soundVariantMax - soundVariantMin;
            for (bagIndex = 0; bagIndex < bagCount; bagIndex++) {
                bagValues[bagIndex] = bagMin + bagIndex;
            }
        }
        do {
            bagSlot = randRange(bagCount);
            variant = bagValues[bagSlot];
        } while (variant == lastSoundVariant);
        bagIndex = bagSlot;
        for (; bagIndex < 11; bagIndex++) {
            bagValues[bagIndex] = bagValues[bagIndex + 1];
        }
        bagCount--;
    }
    lastSoundVariant = variant;
    return variant;
}
