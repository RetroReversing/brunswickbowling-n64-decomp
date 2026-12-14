extern volatile s32 D_8009DE10;

void func_80052A5C(s32 arg0) {
    s32 i;
    s32 v;

    if (arg0 > 0) {
        i = arg0 - 1;
        do {
            v = D_8009DE10;
            if (v == D_8009DE10) {
                while (D_8009DE10 == v) {}
            }
        } while (i-- > 0);
    }
}
