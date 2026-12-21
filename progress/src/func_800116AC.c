void writeBits(void *arg0, s32 arg1, s32 arg2);
s32 readBits(void *arg0, s32 arg1);

void func_800116AC(void *arg0, s32 *arg1, s32 arg2) {
    if (*(s32 *)((s8 *)arg0 + 8) != 0) {
        writeBits(arg0, *arg1, arg2);
        return;
    }
    *arg1 = readBits(arg0, arg2);
}
