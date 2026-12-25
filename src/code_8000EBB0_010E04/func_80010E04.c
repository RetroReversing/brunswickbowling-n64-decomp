#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 isFewerThanSixBitsSet(s32);
extern u32 randRange(s32);
extern f64 jitterUnit;
extern s32 jitterRanges[];
extern s16 pinSetIds[];

typedef struct {
    s16 id;
    f64 x;
    f64 y;
    f64 z;
    f64 w;
} PinTargetEntry;

typedef struct {
    u8 low;
    u8 high;
    s16 count;
    PinTargetEntry entry[1];
} PinTargetList;

/* Finds the pin target entry for a pin key and writes its position, offset by random jitter in the given range, to the output values. */
void func_80010E04(PinTargetList **table, s16 pinKey, s32 rangeIndex, f64 *outX, f64 *outY, f64 *outZ, f64 *outW, s32 *outFlag) {
    s16 pinBits;
    s32 entryIndex;
    s32 i;
    s32 groupBase;
    s32 subIndex;
    s16 wantId;
    s32 jitterRange;

    if (isFewerThanSixBitsSet(pinBits = pinKey >> 5) != 0) {
        *outFlag = (*table)->high;
    } else {
        *outFlag = (*table)->low;
    }
    entryIndex = -1;
    for (i = (*table)->count - 1; i >= 0; i--) {
        if (entryIndex != -1) {
            break;
        }
        if (pinKey == (*table)->entry[i].id) {
            entryIndex = i;
        }
    }
    if (entryIndex == -1) {
        if (pinBits & 0x200) {
            wantId = 9;
        } else {
            if (pinBits & 0x180) {
                groupBase = 5;
                pinBits = pinBits >> 7 & 3;
            } else if (pinBits & 0x70) {
                groupBase = 3;
                pinBits = pinBits >> 4 & 7;
            } else {
                groupBase = 0;
                pinBits &= 0xF;
            }
            if ((*table)->entry[1].w > 0.0) {
                if (pinBits & 1) {
                    subIndex = 3;
                } else if (pinBits & 2) {
                    subIndex = 2;
                } else if (pinBits & 4) {
                    subIndex = 1;
                } else if (pinBits & 8) {
                    subIndex = 0;
                }
            } else {
                if (pinBits & 8) {
                    subIndex = 0;
                } else if (pinBits & 4) {
                    subIndex = 1;
                } else if (pinBits & 2) {
                    subIndex = 2;
                } else if (pinBits & 1) {
                    subIndex = 3;
                }
            }
            wantId = groupBase + subIndex;
        }
        for (i = 0; i < (*table)->count; i++) {
            if (pinSetIds[wantId] == (*table)->entry[i].id) {
                entryIndex = i;
            }
        }
    }
    jitterRange = jitterRanges[rangeIndex];
    i = (randRange(jitterRange) - jitterRange / 2);
    *outX = (*table)->entry[entryIndex].x + jitterUnit * i;
    i = (randRange(jitterRange) - jitterRange / 2);
    *outY = (*table)->entry[entryIndex].y + jitterUnit * i;
    i = (randRange(jitterRange) * 10 - jitterRange * 5);
    *outZ = (*table)->entry[entryIndex].z + jitterUnit * i;
    i = (randRange(jitterRange) - jitterRange / 2);
    *outW = (*table)->entry[entryIndex].w + jitterUnit * i;
}

