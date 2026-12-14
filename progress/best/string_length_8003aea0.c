s32 string_length_8003aea0(s8 *arg0) {
    s8 *var_a0;
    s8 *temp_a1;
    s32 temp_v1;

    var_a0 = arg0;
    temp_a1 = var_a0;
    if ((u32) var_a0 & 3) {
        for (;;) {
            if (*var_a0 == 0) {
                return var_a0 - temp_a1;
            }
            var_a0 += 1;
            if (!((u32) var_a0 & 3)) {
                goto loop_3;
            }
        }
    }
loop_3:
    temp_v1 = *(s32 *) var_a0;
    do { if (!(temp_v1 & 0xFF000000)) {
        return var_a0 - temp_a1;
    } } while (0);
    if (!(temp_v1 & 0x00FF0000)) {
        temp_a1 -= 1;
    } else if (!(temp_v1 & 0x0000FF00)) {
        temp_a1 -= 2;
    } else if (!(temp_v1 & 0x000000FF)) {
        temp_a1 -= 3;
    } else {
        var_a0 += 4;
        goto loop_3;
    }
    return var_a0 - temp_a1;
}
