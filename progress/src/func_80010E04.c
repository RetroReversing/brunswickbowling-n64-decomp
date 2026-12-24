extern s32 isFewerThanSixBitsSet(s32);
extern u32 randRange(s32);
extern f64 D_8007D6C0;
extern s32 D_8007D6C8[];
extern s16 D_8007D6E4[];

typedef struct {
    s16 id;
    f64 x;
    f64 y;
    f64 z;
    f64 w;
} Entry80010E04;

typedef struct {
    u8 low;
    u8 high;
    s16 count;
    Entry80010E04 entry[1];
} List80010E04;

void func_80010E04(List80010E04 **arg0, s16 arg1, s32 arg2, f64 *arg3, f64 *arg4, f64 *arg5, f64 *arg6, s32 *arg7) {
    s16 bits;
    s32 found;
    s32 i;
    s32 base;
    s32 k;
    s16 want;
    s32 range;

    if (isFewerThanSixBitsSet(bits = arg1 >> 5) != 0) {
        *arg7 = (*arg0)->high;
    } else {
        *arg7 = (*arg0)->low;
    }
    found = -1;
    for (i = (*arg0)->count - 1; i >= 0; i--) {
        if (found != -1) {
            break;
        }
        if (arg1 == (*arg0)->entry[i].id) {
            found = i;
        }
    }
    if (found == -1) {
        if (bits & 0x200) {
            want = 9;
        } else {
            if (bits & 0x180) {
                base = 5;
                bits = bits >> 7 & 3;
            } else if (bits & 0x70) {
                base = 3;
                bits = bits >> 4 & 7;
            } else {
                base = 0;
                bits &= 0xF;
            }
            if ((*arg0)->entry[1].w > 0.0) {
                if (bits & 1) {
                    k = 3;
                } else if (bits & 2) {
                    k = 2;
                } else if (bits & 4) {
                    k = 1;
                } else if (bits & 8) {
                    k = 0;
                }
            } else {
                if (bits & 8) {
                    k = 0;
                } else if (bits & 4) {
                    k = 1;
                } else if (bits & 2) {
                    k = 2;
                } else if (bits & 1) {
                    k = 3;
                }
            }
            want = base + k;
        }
        for (i = 0; i < (*arg0)->count; i++) {
            if (D_8007D6E4[want] == (*arg0)->entry[i].id) {
                found = i;
            }
        }
    }
    range = D_8007D6C8[arg2];
    i = (randRange(range) - range / 2);
    *arg3 = (*arg0)->entry[found].x + D_8007D6C0 * i;
    i = (randRange(range) - range / 2);
    *arg4 = (*arg0)->entry[found].y + D_8007D6C0 * i;
    i = (randRange(range) * 10 - range * 5);
    *arg5 = (*arg0)->entry[found].z + D_8007D6C0 * i;
    i = (randRange(range) - range / 2);
    *arg6 = (*arg0)->entry[found].w + D_8007D6C0 * i;
}
