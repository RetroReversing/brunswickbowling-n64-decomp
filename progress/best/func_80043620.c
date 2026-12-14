extern f64 D_80079820;
extern f64 D_80079828;
extern f64 D_80079830;
extern f64 D_80079838;
extern f64 D_80079840;
extern f64 D_80079848;
extern f64 D_80079850;
extern f64 D_80079858;

#define PT(off) (*(f64 *) (*(char **) (arg1 + 0xB0) + (off)))

s32 func_80043620(char *arg0_in, char *arg1) {
  char * arg0;
    f64 v[9];
    f64 f;
  arg0 = arg0_in;
  arg0_in = 0;

    if (!(*(f64 *) (arg0 + 0x18) > *(f64 *) (arg0 + 0x30))) {
        do { f64 *t = v; t[6] = PT(0x00); } while (0);
        v[7] = PT(0x08);
        v[8] = PT(0x10) - D_80079820;
        v[0] = v[6] + PT(0x18) * D_80079828;
        v[1] = v[7] + PT(0x20) * D_80079828;
        v[2] = v[8] + PT(0x28) * D_80079828;
        v[3] = v[6] + PT(0x18) * D_80079830;
        v[4] = v[7] + PT(0x20) * D_80079830;
        v[5] = v[8] + PT(0x28) * D_80079830;
        if (v[0] < 0.0 || D_80079838 < v[0]) {
            f = v[1] + D_80079840;
            do { f64 *t1 = v; t1[1] = f; } while (0);
            if (D_80079840 < f && D_80079840 < v[4]) {
                return 1;
            }
        } else {
            if (D_80079848 < v[1] && D_80079848 < v[4]) {
                return 1;
            }
        }
        if (v[3] < 0.0 || D_80079850 < v[3]) {
            v[4] += D_80079858;
        }
    }
    return arg0_in;
}
