extern char bootThread[];
extern char bootThreadStack[];
extern void bootGame(void *);
void osSetThreadPri(void *, s32);
/* Creates and starts the boot thread running bootGame, then yields forever by dropping its own priority to 0. */ void startBootThread(s32 bootArg) {
    osCreateThread(bootThread, 2, bootGame, bootArg, &bootThreadStack, 0x14);
    osStartThread(bootThread);
    while (1) {
        osSetThreadPri(NULL, 0);
    }
}
