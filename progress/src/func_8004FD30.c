void func_8004FD10(void);
extern u8 D_8009D000[];
extern u64 pressedButtons[];

void func_8004FD30(void *arg0) {
    osCreateThread(D_8009D000, 2, func_8004FD10, arg0, pressedButtons, 1);
    osStartThread(D_8009D000);
}
