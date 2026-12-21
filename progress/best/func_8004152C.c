extern s32 D_8008EB3C;
extern char pfsOpState[];
extern s32 D_8009C5D0;
extern u8 D_8009D5C4;
s32 func_80040188();

void func_8004152C(s32 action, s32 value) {
    s32 previous;
    s32 next;
    s32 adjusted;
    s32 remainder;
    char *base;
    char *base_b1;
    s32 unused[32];

    switch (action) {
    case 1:
        if (value == 2 || *(s32 *) ((u32) (base = pfsOpState) + (u32) D_8009C5D0 * 4U + 0x6CU) == -1) {
            func_80040188(base, D_8009C5D0, value);
            D_8008EB3C = action;
            return;
        }
        break;
    case 2:
        if (value == 2) {
            D_8008EB3C = 1;
            return;
        }
        break;
    case 3:
        if (value == 0)
            value = 9;
        break;
    }
    base_b1 = pfsOpState;
    func_80040188(base_b1, D_8009C5D0, value);
    previous = D_8009C5D0;
    next = (s32) ((u32) previous + 1U);
    adjusted = next < 0 ? (s32) ((u32) previous + 4U) : next;
    remainder = (s32) ((u32) next - ((u32) (adjusted >> 2) << 2));
    D_8009C5D0 = remainder;
    if (remainder == 1 && (D_8009D5C4 & 8)) {
        D_8009C5D0 = 4;
        func_80040188(base_b1, 1, 10);
        func_80040188(base_b1, 2, 10);
        func_80040188(base_b1, 3, 10);
    }
    D_8008EB3C = 0;
}
