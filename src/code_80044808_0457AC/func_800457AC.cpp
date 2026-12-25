#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { unsigned char pad0[10]; u16 width; u16 height; u16 padE; void *image; u32 pad14; void *tlut; } Backdrop;

extern s32 backdropPhase;
extern s32 backdropScrollX;
extern s32 backdropScrollY;
extern s32 backdropScrollEnabled;
extern u32 D_8008F258[];
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern Gfx *gfxDlCursor;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT2(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define gDPPipeSync(pkt) PKT2(pkt, 0xE7000000, 0)
#define gDPTileSync(pkt) PKT2(pkt, 0xE8000000, 0)
#define gDPLoadSync(pkt) PKT2(pkt, 0xE6000000, 0)
#define gSPDisplayList(pkt, dl) PKT2(pkt, 0x06000000, (u32)(dl))
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) \
    PKT2(pkt, _SHIFTL(0xED, 24, 8) | _SHIFTL((s32)((float)(ulx) * 4.0F), 12, 12) | _SHIFTL((s32)((float)(uly) * 4.0F), 0, 12), \
         _SHIFTL(mode, 24, 2) | _SHIFTL((s32)((float)(lrx) * 4.0F), 12, 12) | _SHIFTL((s32)((float)(lry) * 4.0F), 0, 12))
#define gDPSetTextureImage(pkt, f, s, w, i) PKT2(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), (u32)(i))
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    PKT2(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
         _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | \
             _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPLoadTile(pkt, tile, uls, ult, lrs, lrt) \
    PKT2(pkt, _SHIFTL(0xF4, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    PKT2(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadTLUTCmd(pkt, tile, count) PKT2(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define gDPLoadTLUT_pal16(pkt, pal, dram) { \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPTileSync(pkt); \
    gDPSetTile(pkt, 0, 0, 0, (256 + (((pal) & 0xf) * 16)), 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPLoadSync(pkt); \
    gDPLoadTLUTCmd(pkt, 7, 15); \
    gDPPipeSync(pkt); }
#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
    gDPSetTextureImage(pkt, fmt, 1, ((width) >> 1), timg); \
    gDPSetTile(pkt, fmt, 1, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadTile(pkt, 7, (uls) << 1, (ult) << 2, (lrs) << 1, (lrt) << 2); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); }
#define gDPSetCombine(pkt, a, b) PKT2(pkt, a, b)
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    PKT2(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12), _SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
    PKT2(pkt, 0xB4000000, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); \
    PKT2(pkt, 0xB3000000, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }

/* Scrolls the backdrop texture one step (when scrolling is enabled) and appends the display list that draws it across the full view. */
void func_800457AC(Backdrop *bg) {
    Gfx *dl;

    if (backdropScrollEnabled != 0) {
        if (--backdropScrollX == 0) {
            backdropScrollX = bg->width;
        }
        if (backdropPhase != 0) {
            if (--backdropScrollY == 0) {
                backdropScrollY = bg->height;
            }
        }
        backdropPhase = backdropPhase == 0;
    }

    dl = gfxDlCursor;
    gDPPipeSync(dl++);
    gSPDisplayList(dl++, D_8008F258);
    gDPSetScissor(dl++, 0, 0, 0, defaultViewWidth, defaultViewHeight);
    gDPLoadTLUT_pal16(dl++, 0, bg->tlut);
    gDPLoadTextureTile_4b(dl++, bg->image, 2, bg->width, bg->height, 0, 0, bg->width - 1, bg->height - 1, 0, 0, 0, 6, 5, 0, 0);
    gDPSetCombine(dl++, 0xFCFFFFFF, 0xFFFCF279);
    gSPTextureRectangle(dl++, 0, 0, 639 << 2, 239 << 2, 0, backdropScrollX << 5, backdropScrollY << 5, 1 << 10, 1 << 10);
    gDPPipeSync(dl++);
    gfxDlCursor = dl;
}
