#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s16 D_8009D838;
extern s16 D_8009D884;

typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_8004FB38_D_8009D608;
extern Rec_func_8004FB38_D_8009D608 D_8009D608;
typedef struct {
    s16 m0;
    s16 m2;
} Rec_func_8004FB38_D_8009D5E0;
extern Rec_func_8004FB38_D_8009D5E0 D_8009D5E0;

/* Sets the scroll value and limit globals, sets one state record to the value and clears the other record; purpose of the globals is not yet known. */ void func_8004FB38(s16 value, s16 limit) {
    D_8009D884 = value;
    D_8009D838 = limit;
    D_8009D608.m2 = value;
    D_8009D608.m0 = value;
    D_8009D5E0.m2 = 0;
    D_8009D5E0.m0 = 0;
}

