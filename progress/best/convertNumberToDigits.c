/* Partial candidate from function #1129576400312 in project #263; rechecked locally. */
/* adapted from similar verified C in func_8009E6DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to ecvt_digits in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800A58F8[];
s32 func_80058348(s8 *arg0, s32 arg1, s32 arg2);
f64 func_80059E30(f64 arg0, f64 *arg2);
extern f64 D_800974C0;
extern f64 D_80097478;
extern char D_80079F90[];
extern char D_80079F94[];
extern f64 D_80079F98;
extern f64 D_800ACDB0;
extern f64 D_80079FA8;
extern f64 D_80079FB0;
extern f64 D_80079FB8;

typedef union {
    f64 d;
    u32 w[2];
} DBits;

/* Converts value to ndigit significant decimal digits in D_800A58F8 (no
 * decimal point), setting *decpt to the decimal exponent and *sign to 1 for a
 * negative value. Handles zero, NaN and infinity. Returns D_800A58F8. */
char *convertNumberToDigits(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
    char *__base_D_80066BE4;
    DBits bits;
    volatile f64 x;
    f64 ip;
    f64 ten;
    s32 exp10;
    s32 bit;
    s32 n;
    s32 i;
    f64 *pp_1;
    f64 *pp_2;
    f64 *np;
    char *p;

    exp10 = 0; 
    bit = 0x100;
    n = ndigit;
    do {*sign = 0;}while(0);
    if (ndigit >= 20) {
        ndigit = 20;
        n = 19;
    }
    bits.d = value; switch (bits.w[0] & 0x7FF00000) {
    case 0:
        p = D_800A58F8;
        for (i = 0; i < ndigit; i++) {
            *p++ = '0';
        }
        *decpt = 1;
        return D_800A58F8;
    case 0x7FF00000:
        *decpt = 0x7FFFFFFF;
        if ((bits.w[0] & 0xFFFFF) || bits.w[1]) {
            __builtin_memcpy(D_800A58F8, D_80079F90, 4);
            *sign = 0;
            return D_800A58F8;
        }
        __base_D_80066BE4 = D_80079F94;
        __builtin_memcpy(D_800A58F8, __base_D_80066BE4, 4); return D_800A58F8;
    }
    if (value < 0.0) {
        *sign = 1;
        value = -value;
    }
    if (value >= 1.0) {
        np = &D_80097478;
        pp_1 = &D_800974C0;
        for (i = 8; i >= 0; i--) {
            if (value >= *pp_1) {
                exp10 += bit; { f64 *__fence_np; do { __fence_np = np; } while (0); value *= *__fence_np; }
            }
            pp_1--;
            np--;
            bit >>= 1;
        }
        do { x = value; } while (0);
    } else {
        np = &D_800974C0;
        pp_2 = &D_80097478;
        for (i = 8; i >= 0; i--) {
            if (value < *pp_2) {
                exp10 -= bit; value *= *np;
            }
            pp_2--;
            np--;
            bit >>= 1;
        }
        exp10--; value *= D_800ACDB0;
        do { x = value; } while (0);
    }
again:
    if (x >= (*(f64 *)((char *)__base_D_80066BE4 + 0x14))) {
        exp10++;
        x *= 0.1; goto again;
    }
    if (x < 1.0) {
        exp10--;
        x *= 10.0; goto again;
    }
    p = D_800A58F8;
    ten = 10.0;
    do {
        x = func_80059E30(x, &ip) * ten;
        *p++ = (s32)ip + '0';
    } while (--n >= 0);
    if (ndigit >= 20) {
        *decpt = exp10 + 1;
    } else {
        *decpt = func_80058348(D_800A58F8, exp10, ndigit) + 1;
    }
    return D_800A58F8;
}
