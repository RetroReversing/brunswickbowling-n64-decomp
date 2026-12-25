#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void rollBall(u16, s32, s32, s32);
extern s32 blinkFrameCount;
extern s32 D_8007C3F8;
extern s32 D_8007C3FC;
extern s32 lastBounceFrame;
extern f64 D_8007CCC0;
extern f64 D_8007CCC8;
extern s32 D_8007CCD0;
extern s32 D_8007CCD4;
extern s32 idleTimedOut;
extern f64 D_8007CCE0;
extern s16 D_80099132;
extern s16 D_80099134;
extern s32 D_80099138;
extern s32 updateDivider;
extern u16 workBufferNext[];
extern u16 D_80099142;

typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    f64 m48;
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
    f64 m80;
    f64 m88;
    s32 m90;
    s32 m94;
} Rec_func_8000EF88_D_8007C458;
extern Rec_func_8000EF88_D_8007C458 ballState;

/* Resets the roll and camera state for a new ball, stores the launch parameters, then calls rollBall; scales the camera values down if the roll was not idle-timed out. */ s32 func_8000EF88(f64 arg0, f64 arg1, f64 arg4, f64 arg6, f64 arg8, f64 arg10, f64 arg12, f64 arg14, s32 arg16, u16 arg17, s32 arg18, s32 arg19, s32 arg20) {
    f64 speedRatio;

    blinkFrameCount = 1;
    ballState.m0 = arg0;
    ballState.m10 = arg1;
    ballState.m20 = 0;
    ballState.m60 = 0;
    ballState.m70 = 0;
    ballState.m80 = 0;
    ballState.m88 = 0;
    ballState.m94 = 1;
    ballState.m90 = 1;
    ballState.m38 = 0;
    ballState.m50 = 0;
    workBufferNext[0] = D_80099142;
    ballState.m8 = -1.06875;
    ballState.m18 = (arg4 / 30.0);
    ballState.m28 = (arg6 / 30.0);
    ballState.m68 = -1.0;
    ballState.m78 = 1.0;
    ballState.m40 = arg10;
    ballState.m48 = (arg10 / 1.06875);
    ballState.m30 = arg8;
    ballState.m58 = -(arg8 / 1.06875);
    D_8007CCD0 = arg19;
    D_8007CCD4 = arg20;
    D_8007C3F8 = 0;
    D_8007C3FC = 0;
    lastBounceFrame = 0;
    D_80099132 = arg16;
    D_8007CCC8 = arg12;
    D_8007CCC0 = arg14;
    D_80099138 = arg18;
    D_80099134 = arg17 / 30;
    speedRatio = 1.06875 / arg14;
    D_8007CCE0 = speedRatio * speedRatio;
    rollBall(arg17, arg19, arg20, arg16);
    if (idleTimedOut != 0) {
        return 0;
    }
    updateDivider = 1;
    ballState.m18 = (ballState.m18 * 0.25);
    ballState.m28 = (ballState.m28 * 0.25);
    ballState.m30 = (ballState.m30 * 0.25);
    ballState.m40 = (ballState.m40 * 0.25);
    ballState.m48 = (ballState.m48 * 0.25);
    ballState.m58 = (ballState.m58 * 0.25);
    return 1;
}

