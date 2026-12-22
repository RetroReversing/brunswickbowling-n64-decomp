extern char D_80083AF0[];
extern s32 D_8008923C;
void loadControlSetEntry(void *, s32);
void func_80046400(void) {
    s32 index = D_8008923C;
    loadControlSetEntry(D_80083AF0, index);
}
