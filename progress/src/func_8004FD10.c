s32 isPakPluggedIn();
extern s8 D_80096F60;

void func_8004FD10(void) {
    while (1) {
        D_80096F60 = isPakPluggedIn();
    }
}
