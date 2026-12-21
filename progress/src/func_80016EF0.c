extern s32 blinkTimer;

s32 func_80016EF0(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0) {
        switch (*arg1) {
        case 0:
        case 1:
            *arg2 = blinkTimer;
            *arg1 = 2;
            return 1;
        case 2:
            if ((u32) (blinkTimer - *arg2) >= 0xFBU) {
                *arg1 = 3;
            }
            return *arg1 == 3;
        case 3:
            return 1;
        }
        return 0;
    }
    *arg1 = 0;
    return 0;
}
