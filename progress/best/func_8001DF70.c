typedef struct { s32 w[23]; } S5C;
typedef struct { s32 w[113]; } S1C4;
typedef struct { s32 w[11]; } S2C;

extern s32 D_8007DA40;
extern S1C4 D_8007DA48[];
extern s32 D_8007E4E0;
extern S5C D_8007F618[];
extern S2C D_8008AD48[];
extern S2C D_8008AE7C[];

s32 func_8001DF70(s32 arg0) {
    s32 i;
    S2C *d3;
    S2C *s3;
    S2C *d2;
    S2C *s2;
    S1C4 *d1;
    S1C4 *s1;
    S5C *d5;
    S5C *s5;

    D_8007E4E0 = 0;
    D_8007DA40 = D_8007DA40 - 1;
    if (arg0 < D_8007DA40) {
        i = arg0;
        d3 = &D_8008AE7C[i];
        s3 = &D_8008AE7C[i + 1];
        d2 = &D_8008AD48[i];
        s2 = &D_8008AD48[i + 1];
        d1 = &D_8007DA48[i];
        s1 = &D_8007DA48[i + 1];
        d5 = &D_8007F618[i];
        s5 = &D_8007F618[i + 1];
        do {
            *d5 = *s5;
            *d1 = *s1;
            *d2 = *s2;
            *d3 = *s3;
            d5++; s5++; d1++; s1++; d2++; s2++; d3++; s3++;
            i++;
        } while (i < D_8007DA40);
    }
    return 1;
}
