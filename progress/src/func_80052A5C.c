extern volatile s32 spTaskFlag;

void func_80052A5C(s32 arg0) {
    s32 v;

    while (arg0-- > 0) {
        v = spTaskFlag;
        while (v == spTaskFlag) {}
    }
}
