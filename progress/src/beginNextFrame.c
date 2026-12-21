extern s16 D_80089948;
extern char rollState[];
void func_8002BE68(void *);
void recordBowlingRoll(void *, s32, s16, void *);
void memsetBytes(void *, s32, s32);

void beginNextFrame(void *arg0) {
    char buf[0x10];
    s32 v;

    func_8002BE68(rollState);
    v = (s16)D_80089948;
    *(s16 *)((char *)arg0 + 0x14) = (s16)v;
    memsetBytes(buf, 0, 0xC);
    recordBowlingRoll(rollState, 0x7FE0, *(s16 *)((char *)arg0 + 0x14), buf);
}
