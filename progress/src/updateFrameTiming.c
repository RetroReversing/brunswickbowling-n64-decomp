void func_800527A0(s32);
u64 func_800570C0(u64, u64);
u64 osGetTime(void);
extern u32 frameTimeMs;
extern s32 D_8009DB84;
extern s32 D_8009DE10;
extern u64 lastFrameTick;
/* Stores how long the last frame took in ms, calls func_800527A0, then restarts the frame clock. */ void updateFrameTiming(void)
{
    frameTimeMs = ((osGetTime() - lastFrameTick) << 6) / 3000;
    func_800527A0(0);
    lastFrameTick = osGetTime();
    D_8009DB84 = D_8009DE10;
}
