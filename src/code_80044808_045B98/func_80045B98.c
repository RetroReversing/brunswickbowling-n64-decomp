#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gfxDlCursor;
extern s32 D_80095B20;
typedef struct { u8 pad[0x74]; s16 x; s16 y; s16 w; s16 h; } View;
extern View blackFillObj;

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

/* Appends the render-state setup and a fill rectangle covering blackFillObj to the
   display list at gfxDlCursor, then advances the cursor. */
void func_80045B98(void) {
    Gfx *dl;
    View *rect;

    D_80095B20 = 0;
    dl = gfxDlCursor;
    CMD(dl++, 0xE7000000, 0);
    CMD(dl++, 0xBA001402, 0);
    CMD(dl++, 0xB900031D, 0x0F0A4020);
    CMD(dl++, 0xB9000201, 4);
    CMD(dl++, 0xEE000000, 0xFFFC0000);
    CMD(dl++, 0xFA000000, 0);
    CMD(dl++, 0xFCFFFFFF, 0xFFFDF6FB);
    rect = &blackFillObj;
    CMD(dl++, 0xF6000000 | (((rect->x + rect->w - 1) & 0x3FF) << 14) | (((rect->y + rect->h - 1) & 0x3FF) << 2),
        ((rect->x & 0x3FF) << 14) | ((rect->y & 0x3FF) << 2));
    CMD(dl++, 0xE7000000, 0);
    gfxDlCursor = dl;
}

