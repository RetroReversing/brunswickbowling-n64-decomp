typedef struct {
    char pad0[0x8];
    void **m8;
    char padC[0x18];
    void *m24;
    char pad28[0x14];
    u16 *m3C;
} Rec_D8008CCB0;

extern Rec_D8008CCB0 D_8008CCB0;

void func_80039540(void) {
    s32 i;
    s32 blk;
    s32 __repair_blk_1;
    s32 k;
    u16 v;

    blk = 0;
    memcpy(D_8008CCB0.m3C, D_8008CCB0.m24, 32);
    *D_8008CCB0.m8 = D_8008CCB0.m3C;
    do {
        D_8008CCB0.m3C[blk + 16] = D_8008CCB0.m3C[blk];
        blk++;
    } while (blk < 16);
    v = D_8008CCB0.m3C[0];
    D_8008CCB0.m3C[0x18] = D_8008CCB0.m3C[0];
    D_8008CCB0.m3C[0x11] = v;
    D_8008CCB0.m8[1] = D_8008CCB0.m3C + 0x10;
    __repair_blk_1 = 0;
    while (1) {
        if (__repair_blk_1 < 2) {
            do { for (k = 0; k < 8; k++) {
                D_8008CCB0.m3C[0x20 + __repair_blk_1 * 16 + k] = 0xFFFF;
            } } while (0);
            for (k = 8; k < 16; k++) {
                D_8008CCB0.m3C[0x20 + __repair_blk_1 * 16 + k] = 0xFFFF;
            }
            __repair_blk_1++;
        } else {
            break;
        }
    }
    v = D_8008CCB0.m3C[0];
    D_8008CCB0.m3C[0x20] = D_8008CCB0.m3C[0x30] = v;
    D_8008CCB0.m3C[0x21] = D_8008CCB0.m3C[1];
    D_8008CCB0.m3C[0x31] = D_8008CCB0.m3C[0];
    D_8008CCB0.m3C[0x28] = D_8008CCB0.m3C[1] | 1;
    D_8008CCB0.m3C[0x38] = D_8008CCB0.m3C[0];
    D_8008CCB0.m8[2] = D_8008CCB0.m3C + 0x20;
    D_8008CCB0.m8[3] = D_8008CCB0.m3C + 0x30;
}
