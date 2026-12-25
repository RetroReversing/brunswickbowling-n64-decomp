void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void bootHardwareSetup(void);
void startBootThread(void *);
extern u8 mainThread[];
extern u8 mainThreadStack[];

/* Boots the hardware, starts the boot thread at priority 10, then idles forever. */ void main(void) {
    bootHardwareSetup();
    osCreateThread(mainThread, 1, startBootThread, 0, mainThreadStack, 0xA);
    osStartThread(mainThread);
    while (1) {
    }
}
