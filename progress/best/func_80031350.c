s32 func_8001C210(void *, void **);

void func_80031350(void *arg0, void *arg1) {
    void *t[12];
    void *old;
    void *vt;

    old = ((void **)arg0)[7];
    if (old != NULL) {
        vt = ((void **)old)[4];
        ((void (*)(void *))((void **)vt)[0x4C / 4])((char *)old + *(s16 *)((char *)vt + 0x48));
        ((void **)((void **)old)[0])[1] = ((void **)old)[1];
        *(void **)((void **)old)[1] = ((void **)old)[0];
    }
    ((void **)arg0)[7] = arg1;
    if (arg1 != NULL) {
        t[2] = arg1;
        t[6] = arg1;
        t[4] = arg1;
        t[10] = (char *)arg0 + 8;
        func_8001C210(arg1, &t[10]);
        t[8] = t[4];
        t[0] = t[2];
        old = ((void **)arg0)[7];
        vt = ((void **)old)[4];
        ((void (*)(void *))((void **)vt)[0x44 / 4])((char *)old + *(s16 *)((char *)vt + 0x40));
    }
}
