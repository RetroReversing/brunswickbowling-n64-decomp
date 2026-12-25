#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s16 repeatInterval;
extern s16 repeatDelay;

typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_8004FB38_D_8009D608;
extern Rec_func_8004FB38_D_8009D608 repeatTimer;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_8004FB38_D_8009D5E0;
extern Rec_func_8004FB38_D_8009D5E0 lastButtons;

/* Sets the scroll value and limit globals, sets one state record to the value and clears the other record; purpose of the globals is not yet known. */ void func_8004FB38(s16 value, s16 limit) {
    repeatDelay = value;
    repeatInterval = limit;
    repeatTimer.m2 = value;
    repeatTimer.m0 = value;
    lastButtons.m2 = 0;
    lastButtons.m0 = 0;
}

