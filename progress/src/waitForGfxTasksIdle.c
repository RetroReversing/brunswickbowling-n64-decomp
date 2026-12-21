/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern volatile s32 gfxFrameCount;
extern u32 D_8009DB68;
extern volatile u32 spTaskFlag;

/* Busy-waits until the pending gfx frame count drains to zero and the RSP task flag catches up to the target. */ void waitForGfxTasksIdle(void) {
    do {

    } while (gfxFrameCount != 0);
    do {

    } while ((u32) spTaskFlag < (u32) D_8009DB68);
}
