#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Words;
typedef union { Words words; long long force; } Gfx;
typedef struct { s16 x; s16 y; s16 pad; u16 ch; } Glyph;
typedef struct { s32 pad0[2]; u16 w; u16 h; } Tex;
typedef struct {
    s8 pad0[0xC];
    s16 x;
    s16 y;
    s8 pad10[6];
    s16 count;
    s8 pad18[4];
    Glyph *glyphs;
    s8 pad20[8];
    Tex *tex;
} Text;

extern u8 D_80095EA0[];
extern u8 D_80095F08[];
extern u8 D_80095F40[];
extern Gfx *gfxDlCursor;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (u32)(s); }
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0x06, dl, 0, 0)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width)-1, 0, 12); _g->words.w1 = (u32)(i); }
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#define gDPLoadTile(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF4, t, uls, ult, lrs, lrt)
#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 1, ((width) >> 1), timg); \
    gDPSetTile(pkt, fmt, 1, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadTile(pkt, 7, (uls) << 1, (ult) << 2, (lrs) << 1, (lrt) << 2); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
}
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (u32)(p0); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL((xh), 12, 12) | _SHIFTL((yh), 0, 12)); \
  _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL((xl), 12, 12) | _SHIFTL((yl), 0, 12)); \
  gImmp1(pkt, 0xB4, (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16))); \
  gImmp1(pkt, 0xB3, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); }

/* Appends the display list commands that draw a text object's glyphs: two passes over the glyph list, one for each half of the 64-glyph texture. */
void func_8004EC84(Text *text) {
    Gfx *dl = gfxDlCursor;
    s32 count = text->count;
    Glyph *glyph;
    s32 i;
    s32 x, y;
    s32 xRight, yBottom;
    s32 charCode;

    gSPDisplayList(dl++, D_80095EA0);
    gDPLoadTextureTile_4b(dl++, D_80095F40, 2, 64, 0, 0, 0, 63, 63, 0, 0, 0, 0, 0, 0, 0);
    glyph = text->glyphs;
    for (i = 0; i < count; i++, glyph++) {
        charCode = glyph->ch;
        if (charCode < 0x40) {
            x = glyph->x + text->x;
            y = glyph->y + text->y;
            xRight = x + text->tex->w - 1;
            yBottom = y + text->tex->h - 1;
            gSPTextureRectangle(dl++, x << 2, y << 2, xRight << 2, yBottom << 2, 0, (charCode & 7) << 8, (charCode >> 3) << 8, 0x1000, 0x400);
        }
    }
    gDPPipeSync(dl++);
    gDPLoadTextureTile_4b(dl++, D_80095F40, 2, 64, 0, 0, 64, 63, 127, 0, 0, 0, 0, 0, 0, 0);
    glyph = text->glyphs;
    for (i = 0; i < count; i++, glyph++) {
        charCode = glyph->ch;
        if (charCode >= 0x40) {
            charCode -= 0x40;
            x = glyph->x + text->x;
            y = glyph->y + text->y;
            xRight = x + text->tex->w - 1;
            yBottom = y + text->tex->h - 1;
            gSPTextureRectangle(dl++, x << 2, y << 2, xRight << 2, yBottom << 2, 0, (charCode & 7) << 8, (charCode >> 3) << 8, 0x1000, 0x400);
        }
    }
    gSPDisplayList(dl++, D_80095F08);
    gfxDlCursor = dl;
}
