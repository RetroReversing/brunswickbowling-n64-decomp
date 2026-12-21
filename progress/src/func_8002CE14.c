extern s16 D_80089948;
extern char D_8008AA64[];
void func_8002BE68(void *);
void recordBowlingRoll(void *, s32, s16, void *);
void memsetBytes(void *, s32, s32);

void func_8002CE14(void *arg0) {
    char buf[0x10];
    s32 v;

    func_8002BE68(D_8008AA64);
    v = (s16)D_80089948;
    *(s16 *)((char *)arg0 + 0x14) = (s16)v;
    memsetBytes(buf, 0, 0xC);
    recordBowlingRoll(D_8008AA64, 0x7FE0, *(s16 *)((char *)arg0 + 0x14), buf);
}
