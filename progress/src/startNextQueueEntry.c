s32 drainActiveList(void *);
s32 listInsertAfter(void *, void **);
s32 func_80025484(s32, s32, s32, s32);
s32 func_80034244(s32 *);
extern s32 D_8008BA90;

/* Retires the finished queue entry and starts the next one; when none is left, drains the active list or resets the shared state. */ void startNextQueueEntry(void *queue) {
    void *t[11];
    void *finished;
    void *entry;
    void *vtbl;

    finished = ((void **)queue)[5];
    ((void **)((void **)finished)[0])[1] = ((void **)finished)[1];
    *(void **)((void **)finished)[1] = ((void **)finished)[0];
    func_80025484(0, -1, -1, 0);
    ((void **)queue)[5] = ((void **)queue)[6];
    ((void **)queue)[6] = NULL;
    entry = ((void **)queue)[5];
    if (entry != NULL) {
        vtbl = ((void **)entry)[4];
        ((void (*)(void *))((void **)vtbl)[0x4C / 4])((char *)entry + *(s16 *)((char *)vtbl + 0x48));
        t[2] = ((void **)queue)[5];
        t[8] = t[2];
        t[10] = (char *)queue + 8;
        t[6] = t[2];
        listInsertAfter(t[2], &t[10]);
        t[4] = t[6];
        t[0] = t[2];
        return;
    }
    if (((s32 *)queue)[12] != 0) {
        drainActiveList(queue);
        return;
    }
    func_80034244(&D_8008BA90);
}
