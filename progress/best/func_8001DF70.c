typedef struct { s32 w[23]; } S5C;
typedef struct { s32 w[113]; } S1C4;
typedef struct { s32 w[11]; } S2C;

extern s32 D_8007DA40;
extern S1C4 playerRecs[];
extern s32 currentPlayer;
extern S5C playerNames[];
extern S2C D_8008AD48[];
extern S2C D_8008AE7C[];

s32 func_8001DF70(s32 arg0) {
    S2C *tab1;
    S2C *tab2;
    S2C *tab3;
    S2C *tab4;
    S1C4 *tab5;
    S1C4 *tab6;
    S5C *tab7;
    S5C *tab8;
    s32 i;
    S2C *d3;
    S2C *s3;
    S2C *d2;
    S2C *s2;
    S1C4 *d1;
    S1C4 *s1;
    S5C *d5;
    S5C *s5;

    currentPlayer = 0;
    D_8007DA40 = D_8007DA40 - 1;
    i = arg0; do { if (arg0 < D_8007DA40) {
        tab1 = D_8008AE7C;
        do {
        d3 = tab1 + i;
    } while (0);
        tab2 = D_8008AE7C;
        tab3 = D_8008AD48;
        d2 = tab3 + i;
        tab4 = D_8008AD48;
        s2 = tab4 + (i + 1);
        tab5 = playerRecs;
        s3 = tab2 + (i + 1);
        d1 = tab5 + i;
        tab6 = playerRecs;
        s1 = tab6 + (i + 1);
        tab7 = playerNames;
        d5 = tab7 + i;
        tab8 = playerNames;
        s5 = tab8 + (i + 1);
        do {
            *d5 = *s5;
            *d1 = *s1;
            *d2 = *s2;
            *d3 = *s3;
            d5 += 2;
            d5--; s5++; d1++; s1++; d2++; s2++; d3++; s3++;
            i++;
        } while (i < D_8007DA40);
    } } while (0);
    return 1;
}
