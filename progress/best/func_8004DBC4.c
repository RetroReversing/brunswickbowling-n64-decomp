typedef struct { u32 w0; u32 w1; } Gfx2;
extern f32 D_80079BCC;
extern s32 D_80095CF0;
extern u8 D_80095DD8[];
extern Gfx2 *gfxBufferStart[];
extern Gfx2 *gfxDlCursor;
extern u32 D_8009CC68[];
extern s32 D_8009CD80;
extern s32 D_8009CBC0[];
extern u16 defaultViewWidth;
extern s32 fallbackDataBuf;
extern s32 gfxBufferIndex;
extern u16 defaultViewHeight;
extern u16 D_8009CC3C;
extern u16 D_8009CC4C;
extern u16 D_8009CC4E;
extern u16 D_8009CC50;
extern s32 osVirtualToPhysical(s32);

void func_8004DBC4(void) {
    Gfx2 *cur;
    Gfx2 *g;
    Gfx2 *d;
    Gfx2 *ff;
    Gfx2 *ed;
    Gfx2 *e7b;
    Gfx2 *e7;

    D_8009CD80 = D_8009CC68[gfxBufferIndex];
    cur = gfxBufferStart[gfxBufferIndex];
    g = cur++;
    g->w0 = 0x06000000;
    g->w1 = (u32)D_80095DD8;
    if (fallbackDataBuf != 0) {
        if (D_80095CF0 != 0) {
            e7 = cur++;
            Gfx2 *ba = cur++;
            Gfx2 *fc = cur++;
            Gfx2 *e7c = cur++;
            Gfx2 *f7 = cur++;
            Gfx2 *f6 = cur++;
            e7->w0 = 0xE7000000;
            e7->w1 = 0;
            ba->w0 = 0xBA001402;
            ba->w1 = 0x300000;
            fc->w1 = fallbackDataBuf;
            fc->w0 = (((defaultViewWidth - 1) & 0xFFF) | 0xFF100000);
            e7c->w0 = 0xE7000000;
            e7c->w1 = 0;
            f7->w0 = 0xF7000000;
            f7->w1 = 0xFFFCFFFC;
            f6->w1 = 0;
            f6->w0 = (0xF6000000 | ((defaultViewWidth - 1) & 0x3FF) << 14 | ((defaultViewHeight - 1) & 0x3FF) * 4);
        }
        d = cur++;
        d->w0 = 0xFE000000;
        d->w1 = fallbackDataBuf;
    }
    e7 = cur++;
    do { e7->w0 = 0xE7000000; } while (0); e7->w1 = 0;
    ff = cur++;
    ff->w0 = (((defaultViewWidth - 1) & 0xFFF) | 0xFF100000);
    ff->w1 = osVirtualToPhysical(D_8009CBC0[gfxBufferIndex]);
    ed = cur++;
    ed->w0 = ((((s32)((f32)D_8009CC4C * D_80079BCC) & 0xFFF) << 12) | (((s32)((f32)D_8009CC4E * D_80079BCC) & 0xFFF) | 0xED000000));
    ed->w1 = ((((s32)((f32)D_8009CC3C * D_80079BCC) & 0xFFF) << 12) | ((s32)((f32)D_8009CC50 * D_80079BCC) & 0xFFF));
    e7b = cur++;
    e7b->w0 = 0xE7000000;
    e7b->w1 = 0;
    gfxDlCursor = cur;
}
