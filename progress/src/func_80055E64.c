extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);
extern s32 sendDdCommand(s32, s32, s32, s32);
extern s32 ioMode;

s32 func_80055E64(void) {
    u32 prev = disableInterrupts();
    s32 result;

    ioMode = 1;
    result = sendDdCommand(0x101, 0, 0, 0);
    restoreInterrupts(prev);
    return result;
}
