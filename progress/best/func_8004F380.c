extern void *D_8009CC60;

typedef struct {
    u32 w0;
    u32 w1;
} GfxPair;

void func_8004F380(void *arg0, u32 arg1) {
    GfxPair *gdl;
    void **base_D;
    void **base_D_b1;
    GfxPair *pixel;
    GfxPair *clear;
    u16 low_x;
    u16 low_y;
    u32 temp;
    u32 cmd_ba;
    u32 cmd_b9;
    u32 cmd_color;
    u32 cmd_cycle;
    u32 cmd_othermode;

    do { cmd_ba = 0xBA001402; } while (0);
    do { cmd_b9 = 0xB900031D;
    cmd_color = 0x00504240;
    cmd_cycle = 0xFCFFFFFF;
    cmd_othermode = 0xFFFDF6FB;
    base_D = &D_8009CC60;
    gdl = (GfxPair *)*base_D; } while (0);
    {
        GfxPair *_g;
        _g = gdl++;
        _g->w0 = cmd_ba;
        _g->w1 = 0;
    }
    {
        GfxPair *_g;
        _g = gdl++;
        _g->w0 = cmd_b9;
        _g->w1 = cmd_color;
    }
    {
        GfxPair *_g;
        _g = gdl++;
        _g->w0 = cmd_cycle;
        _g->w1 = cmd_othermode;
    }
    gdl->w0 = 0xFA000000;
    do { do { temp = (((arg1 >> 8) & 0xFF) << 16) | ((arg1 >> 8) & 0xFF00); } while (0); } while (0);
    gdl->w1 = (temp | (arg1 << 24)) | (arg1 >> 24);
    gdl++;
    pixel = gdl++;
    pixel->w0 = 0xF6000000 | ((u32)((((s32)*(s16 *)((s8 *)arg0 + 0) + (s32)*(s16 *)((s8 *)arg0 + 4)) & 0x3FF) << 14)) | ((((s32)*(s16 *)((s8 *)arg0 + 2) + (s32)*(s16 *)((s8 *)arg0 + 6)) & 0x3FF) * 4);
    low_x = *(u16 *)((s8 *)arg0 + 0);
    low_y = *(u16 *)((s8 *)arg0 + 2);
    base_D_b1 = base_D;
    *base_D_b1 = (void *)(gdl + 1);
    pixel->w1 = (((u32)low_x & 0x3FF) << 14) | (((u32)low_y & 0x3FF) + (((u32)low_y & 0x3FF) * 3));
    clear = gdl++;
    clear->w0 = 0xE7000000;
    clear->w1 = 0;
}
