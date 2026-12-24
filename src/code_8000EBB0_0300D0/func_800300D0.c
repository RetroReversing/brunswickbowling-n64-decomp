#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 getModeAdjustedPoints(void *);
void clearRosterEntry(void *);
void setRandomSeed(s32);
u32 randRange(s32);
void sortPlayerOrder(void *, u8, u8 *);
typedef struct {
    u8 pad0[0x18];
    u8 kind;
    u8 level;
    u8 pad1A[0x1E];
    u16 score;
    u8 pad3A[0x22];
} Rec;
extern s32 D_8007DA40;
extern Rec playerNames[];
extern u8 playerOrder[];

void func_800300D0(u8 *arg0)
{
    s32 i;
    s32 range;

    setRandomSeed((((arg0[0x14] << 8) + arg0[0x15]) * 0xC) & 0x7FFC);
    i = 0;
    for (;;) {
        if (i < 100) {
        if ((playerNames[i].kind ^ 2) != 0 || i < D_8007DA40) {
            playerNames[i].score += 0xBB8;
        } else {
            range = (getModeAdjustedPoints(&playerNames[i]) & 0xFF) * 10;
            range += 20;
            if (playerNames[i].level < 7) {
                range += 5;
            }
            playerNames[i].score += randRange(range);
        }
        i++;
            continue;
        }
        break;
    }
    sortPlayerOrder(arg0, arg0[0x48], playerOrder);
    for (i = 0; i < 100; i++) {
        clearRosterEntry(&playerNames[i]);
    }
}

