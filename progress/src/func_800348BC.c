extern char D_800994F0[];
extern char D_8009C050[];
extern void bootGame(void *);
void osSetThreadPri(void *, s32);
void func_800348BC(s32 arg0) {
    osCreateThread(D_800994F0, 2, bootGame, arg0, &D_8009C050, 0x14);
    osStartThread(D_800994F0);
    while (1) {
        osSetThreadPri(NULL, 0);
    }
}
