#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x48];
    s32 state;
    char pad4C[0x7C];
} FrameRec;

extern s32 D_8007C4EC;
extern FrameRec frameRecs[];
void checkBallPinFrameContact(s32);
void endBallRoll(s32);
void stepBallPhysics(s32);
void func_80008408(s32, s32);

/* Steps every active frame record once per update: runs pair checks between records, then advances the ball roll for each record in state 2 or 3, ending the roll for state 3. */ void func_80003390(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 9; i++) {
        if (frameRecs[i].state == 2 || frameRecs[i].state == 3) {
            for (j = i + 1; j < 10; j++) {
                if (frameRecs[j].state != 0) {
                    func_80008408(i, j);
                }
            }
        } else if (frameRecs[i].state != 0) {
            for (j = i + 1; j < 10; j++) {
                if (frameRecs[j].state == 3 || frameRecs[i].state == 2) {
                    func_80008408(i, j);
                }
            }
        }
    }
    if (D_8007C4EC != 0) {
        for (i = 0; i < 10; i++) {
            if (frameRecs[i].state != 0) {
                checkBallPinFrameContact(i);
                if (frameRecs[i].state == 3) {
                    endBallRoll(i);
                } else if (frameRecs[i].state == 2) {
                    stepBallPhysics(i);
                }
            }
        }
    } else {
        for (i = 0; i < 10; i++) {
            if (frameRecs[i].state == 3) {
                endBallRoll(i);
            } else if (frameRecs[i].state == 2) {
                stepBallPhysics(i);
            }
        }
    }
}

