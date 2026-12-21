typedef struct {
    char pad0[0x8];
    void **m8;
    char padC[0x18];
    void *m24;
    char pad28[0x14];
    u16 *m3C;
} Rec_D8008CCB0;

extern Rec_D8008CCB0 currentFont;

void buildFontSprite(void) {
    s32 i;
    s32 blk;
    s32 __repair_blk_1;
    s32 k;
    u16 v;

    blk = 0;
    memcpy(currentFont.m3C, currentFont.m24, 32);
    *currentFont.m8 = currentFont.m3C;
    do {
        currentFont.m3C[blk + 16] = currentFont.m3C[blk];
        blk++;
    } while (blk < 16);
    v = currentFont.m3C[0];
    currentFont.m3C[0x18] = currentFont.m3C[0];
    currentFont.m3C[0x11] = v;
    currentFont.m8[1] = currentFont.m3C + 0x10;
    __repair_blk_1 = 0;
    while (1) {
        if (__repair_blk_1 < 2) {
            do { for (k = 0; k < 8; k++) {
                currentFont.m3C[0x20 + __repair_blk_1 * 16 + k] = 0xFFFF;
            } } while (0);
            for (k = 8; k < 16; k++) {
                currentFont.m3C[0x20 + __repair_blk_1 * 16 + k] = 0xFFFF;
            }
            __repair_blk_1++;
        } else {
            break;
        }
    }
    v = currentFont.m3C[0];
    currentFont.m3C[0x20] = currentFont.m3C[0x30] = v;
    currentFont.m3C[0x21] = currentFont.m3C[1];
    currentFont.m3C[0x31] = currentFont.m3C[0];
    currentFont.m3C[0x28] = currentFont.m3C[1] | 1;
    currentFont.m3C[0x38] = currentFont.m3C[0];
    currentFont.m8[2] = currentFont.m3C + 0x20;
    currentFont.m8[3] = currentFont.m3C + 0x30;
}
