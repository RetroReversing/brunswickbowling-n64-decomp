#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 blinkTimer;

/* Advances a small state machine that waits about 251 blink-timer ticks; returns 1 once the wait has finished, and resets to state 0 when inactive. */ s32 func_80016EF0(s32 active, s32 *state, s32 *startTime) {
    if (active != 0) {
        switch (*state) {
        case 0:
        case 1:
            *startTime = blinkTimer;
            *state = 2;
            return 1;
        case 2:
            if ((u32) (blinkTimer - *startTime) >= 0xFBU) {
                *state = 3;
            }
            return *state == 3;
        case 3:
            return 1;
        }
        return 0;
    }
    *state = 0;
    return 0;
}

