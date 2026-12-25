extern u32 disableInterrupts(void);
extern void restoreInterrupts(u32);
extern s32 sendDdCommand(s32, s32, s32, s32);
extern s32 ddIoMode;

/* Sets ddIoMode to 1 and sends 64DD command 0x101 with interrupts disabled, returning the command status. */ s32 ddStartIoMode(void) {
    u32 savedInterrupts = disableInterrupts();
    s32 status;

    ddIoMode = 1;
    status = sendDdCommand(0x101, 0, 0, 0);
    restoreInterrupts(savedInterrupts);
    return status;
}
