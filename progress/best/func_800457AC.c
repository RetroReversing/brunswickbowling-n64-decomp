typedef struct Gfx { u32 w0; u32 w1; } Gfx;

extern f32 D_80079920;
extern u32 D_8008F258;
extern s32 D_8008F2B0;
extern s32 D_8008F2B4;
extern s32 D_8008F2B8;
extern s32 D_8008F2C0;
extern u16 D_8009CBD0;
extern u16 D_8009CBE4;
extern Gfx *D_8009CC60;

void func_800457AC(void *arg0) {
    Gfx *gp;
    Gfx *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9, *p10, *p11, *p12, *p13, *p14, *p15, *p16, *p17, *p18, *p19;
    u32 c_f5 = 0xF5000100;
    u32 c_703 = 0x703C000;
    u32 c_7014 = 0x7014060;
    u32 c_14060 = 0x14060;
    u32 c_fcff = 0xFCFFFFFF;
    u32 c_fffc = 0xFFFCF279;
    u32 c_e49f = 0xE49FC3BC;
    s32 temp_v0;
    s32 temp_v0_2;
    f32 scale;

    if (D_8008F2C0 != 0) {
        temp_v0 = D_8008F2B4 - 1;
        D_8008F2B4 = temp_v0;
        if (temp_v0 == 0) {
            D_8008F2B4 = *(u16 *)((u8 *)arg0 + 0xA);
        }
        if (D_8008F2B0 != 0) {
            temp_v0_2 = D_8008F2B8 - 1;
            D_8008F2B8 = temp_v0_2;
            if (temp_v0_2 == 0) {
                D_8008F2B8 = *(u16 *)((u8 *)arg0 + 0xC);
            }
        }
        D_8008F2B0 = D_8008F2B0 == 0;
    }

    gp = D_8009CC60;
    scale = D_80079920;
    p0 = gp++;
    p1 = gp++;
    p2 = gp++;
    p3 = gp++;
    p4 = gp++;
    p5 = gp++;
    p6 = gp++;
    p7 = gp++;
    p8 = gp++;
    p9 = gp++;
    p10 = gp++;
    p11 = gp++;
    p12 = gp++;
    p13 = gp++;
    p14 = gp++;
    p15 = gp++;
    p16 = gp++;
    p17 = gp++;
    p18 = gp++;
    p19 = gp++;

    p0->w0 = 0xE7000000; p0->w1 = 0;
    p1->w0 = 0x06000000; p1->w1 = (u32) &D_8008F258;
    p2->w0 = 0xED000000; p2->w1 = (((s32) ((f32) D_8009CBD0 * scale) & 0xFFF) << 12) | ((s32) ((f32) D_8009CBE4 * scale) & 0xFFF);
    p3->w0 = 0xFD100000; p3->w1 = *(u32 *)((u8 *)arg0 + 0x18);
    p4->w0 = 0xE8000000; p4->w1 = 0;
    p5->w0 = c_f5; p5->w1 = 0x07000000;
    p6->w0 = 0xE6000000; p6->w1 = 0;
    p7->w0 = 0xF0000000; p7->w1 = c_703;
    p8->w0 = 0xE7000000; p8->w1 = 0;
    p9->w0 = 0xF5480000 | (((((u16)(*(u16 *)((u8 *)arg0 + 0xA)) >> 1) + 7) >> 3) & 0x1FF) << 9; p9->w1 = *(u32 *)((u8 *)arg0 + 0x10);
    p10->w0 = 0xE6000000; p10->w1 = c_7014;
    p11->w0 = 0xF4000000; p11->w1 = 0;
    p12->w0 = 0xE7000000; p12->w1 = (((((*(u16 *)((u8 *)arg0 + 0xA)) - 1) * 2) & 0xFFF) << 12) | ((((*(u16 *)((u8 *)arg0 + 0xC)) - 1) * 4) & 0xFFF) | 0x07000000;
    p13->w0 = 0xF5400000 | (((((u16)(*(u16 *)((u8 *)arg0 + 0xA)) >> 1) + 7) >> 3) & 0x1FF) << 9; p13->w1 = 0;
    p14->w0 = 0xF2000000; p14->w1 = c_14060;
    p15->w0 = c_fcff; p15->w1 = (((((*(u16 *)((u8 *)arg0 + 0xA)) - 1) * 4) & 0xFFF) << 12) | (((((*(u16 *)((u8 *)arg0 + 0xC)) - 1) * 4) & 0xFFF));
    p16->w0 = c_e49f; p16->w1 = c_fffc;
    p17->w0 = 0xB4000000; p17->w1 = 0;
    p18->w0 = 0xB3000000; p18->w1 = (D_8008F2B4 << 21) | ((D_8008F2B8 << 5) & 0xFFFF);
    p19->w0 = 0xE7000000; p19->w1 = 0x04000400;
    D_8009CC60 = gp;
}
