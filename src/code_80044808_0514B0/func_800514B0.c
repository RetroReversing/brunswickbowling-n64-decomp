#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;

typedef struct {
    u32 flags;
    s16 x;
    s16 y;
    u16 z;
    u16 w;
    u16 h;
    u8 pad[14];
    u8 r;
    u8 g;
    u8 b;
} Rect;

extern Gfx *gfxDlCursor;

#define SWAPC(c) ((((c) & 0xFF) << 0x18) | ((((c) >> 8) & 0xFF) << 0x10) | ((((c) >> 0x10) & 0xFF) << 8) | ((c) >> 0x18))
#define GFXW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define SHL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define SCIS(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xF6000000 | SHL(MAX((lrx), 0), 14, 10) | SHL(MAX((lry), 0), 2, 10); \
    _g->w1 = SHL(MAX((ulx), 0), 14, 10) | SHL(MAX((uly), 0), 2, 10); }
#define FILL(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xF6000000 | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2); \
    _g->w1 = (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2); }

/* Appends the commands that draw one rectangle to the display list at dl: a shaded RDP fill
   when the 0x40000000 flag is set (with a scissor for negative corners), otherwise a 16-bit
   RGBA5551 fill. Updates gfxDlCursor and returns it. */
Gfx *func_800514B0(Rect *rect, Gfx *dl) {
    u32 flags = rect->flags;
    s32 x = rect->x;
    s32 y = rect->y;
    u32 fillColor;
    s32 fillMode = (flags >> 28) & 3;

    if (flags & 0x40000000) {
        if (fillMode == 0) {
            { u32 r = rect->r; u32 g = (rect->g << 8) | 0x80000000; fillColor = r | g | (rect->b << 16); }
            GFXW(dl++, 0xBA001402, 0);
            if (rect->flags & 4) {
                GFXW(dl++, 0xB900031D, 0x504A50);
                GFXW(dl++, 0xB9000201, 4);
                GFXW(dl++, 0xEE000000, rect->z << 16);
            } else {
                GFXW(dl++, 0xB900031D, 0x504240);
            }
            GFXW(dl++, 0xFCFFFFFF, 0xFFFDF6FB);
            GFXW(dl++, 0xFA000000, SWAPC(fillColor));
            if (x < 0 || y < 0) {
                SCIS(dl++, rect->x, rect->y, rect->x + rect->w, rect->y + rect->h);
            } else {
                FILL(dl++, rect->x, rect->y, rect->x + rect->w, rect->y + rect->h);
            }
            GFXW(dl++, 0xE7000000, 0);
            gfxDlCursor = dl;
        }
    } else {
        u16 fillColor16 = ((rect->r << 8) & 0xF800) | ((rect->g << 3) & 0x7C0) | ((rect->b >> 2) & 0x3E) | 1;
        if (flags & 4) {
            GFXW(dl++, 0xB900031D, 0x552230);
            GFXW(dl++, 0xB9000201, 4);
            GFXW(dl++, 0xEE000000, rect->z << 16);
        } else {
            GFXW(dl++, 0xB900031D, 0x0F0A4000);
        }
        GFXW(dl++, 0xF7000000, (fillColor16 << 16) | fillColor16);
        if (x < 0 || y < 0 || (rect->flags & 4)) {
            { u32 r = rect->r; u32 g = (rect->g << 8) | 0xFF000000; fillColor = r | g | (rect->b << 16); }
            GFXW(dl++, 0xBA001402, 0);
            GFXW(dl++, 0xFA000000, SWAPC(fillColor));
            GFXW(dl++, 0xFCFFFFFF, 0xFFFDF6FB);
            SCIS(dl++, rect->x, rect->y, rect->x + rect->w, rect->y + rect->h);
        } else {
            GFXW(dl++, 0xF7000000, (fillColor16 << 16) | fillColor16);
            GFXW(dl++, 0xBA001402, 0x300000);
            FILL(dl++, rect->x, rect->y, rect->x + rect->w, rect->y + rect->h);
        }
        GFXW(dl++, 0xE7000000, 0);
        gfxDlCursor = dl;
    }
    return gfxDlCursor;
}

