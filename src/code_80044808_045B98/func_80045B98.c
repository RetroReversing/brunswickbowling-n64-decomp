#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gfxDlCursor;
extern s32 D_80095B20;
typedef struct { u8 pad[0x74]; s16 x; s16 y; s16 w; s16 h; } View;
extern View D_8009CE10;

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_80045B98(void) {
    Gfx *gfx;
    View *v;

    D_80095B20 = 0;
    gfx = gfxDlCursor;
    CMD(gfx++, 0xE7000000, 0);
    CMD(gfx++, 0xBA001402, 0);
    CMD(gfx++, 0xB900031D, 0x0F0A4020);
    CMD(gfx++, 0xB9000201, 4);
    CMD(gfx++, 0xEE000000, 0xFFFC0000);
    CMD(gfx++, 0xFA000000, 0);
    CMD(gfx++, 0xFCFFFFFF, 0xFFFDF6FB);
    v = &D_8009CE10;
    CMD(gfx++, 0xF6000000 | (((v->x + v->w - 1) & 0x3FF) << 14) | (((v->y + v->h - 1) & 0x3FF) << 2),
        ((v->x & 0x3FF) << 14) | ((v->y & 0x3FF) << 2));
    CMD(gfx++, 0xE7000000, 0);
    gfxDlCursor = gfx;
}

