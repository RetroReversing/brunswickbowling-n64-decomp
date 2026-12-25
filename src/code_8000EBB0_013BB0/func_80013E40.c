#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gwords;
typedef union {
    Gwords words;
    long long force_structure_alignment;
} Gfx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define G_IM_FMT_RGBA 0
#define G_IM_FMT_CI 2
#define G_IM_SIZ_8b 1
#define G_IM_SIZ_16b 2
#define G_TX_LOADTILE 7
#define G_TX_RENDERTILE 0
#define G_TX_NOMIRROR 0
#define G_TX_WRAP 0
#define G_TX_NOMASK 0
#define G_TX_NOLOD 0

#define gImmp1(pkt, c, p0)                                  \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = _SHIFTL((c), 24, 8);                     \
    { u32 _p = (u32)(p0); _g->words.w1 = _p; }              \
}

#define gDma1p(pkt, c, s, l, p)                             \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | \
                    _SHIFTL((l), 0, 16));                   \
    _g->words.w1 = (u32)(s);                                \
}

#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0x06, dl, 0, 0x00)

#define gDPNoParam(pkt, cmd)                                \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = _SHIFTL(cmd, 24, 8);                     \
    _g->words.w1 = 0;                                       \
}
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)

#define gDPSetCombineWords(pkt, a, b)                       \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (a);                                     \
    _g->words.w1 = (b);                                     \
}

#define gDPSetPrimColor(pkt, m, l, r, g, b, a)              \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | \
                    _SHIFTL(l, 0, 8));                      \
    _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | \
                    _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8));   \
}

#define gDPSetTextureImage(pkt, f, s, w, i)                 \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | \
                    _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12)); \
    _g->words.w1 = (u32)(i);                                \
}

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | \
                    _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | \
                    _SHIFTL(tmem, 0, 9));                   \
    _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | \
                    _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
                    _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | \
                    _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4)); \
}

#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | \
                    _SHIFTL(ult, 0, 12));                   \
    _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | \
                    _SHIFTL(lrt, 0, 12));                   \
}
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#define gDPLoadTile(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF4, t, uls, ult, lrs, lrt)

#define gDPLoadTLUTCmd(pkt, tile, count)                    \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = _SHIFTL(0xF0, 24, 8);                    \
    _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); \
}

#define gDPLoadTLUT_pal256(pkt, dram)                       \
{                                                           \
    gDPSetTextureImage(pkt, G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, dram); \
    gDPTileSync(pkt);                                       \
    gDPSetTile(pkt, G_IM_FMT_RGBA, 0, 0, 256,    \
               G_TX_LOADTILE, 0, 0, 0, 0, 0, 0, 0);         \
    gDPLoadSync(pkt);                                       \
    gDPLoadTLUTCmd(pkt, G_TX_LOADTILE, 255);                \
    gDPPipeSync(pkt);                                       \
}

#define gDPLoadTextureTile8(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{                                                           \
    gDPSetTextureImage(pkt, fmt, G_IM_SIZ_8b, width, timg); \
    gDPSetTile(pkt, fmt, G_IM_SIZ_8b,                       \
               (((((lrs) - (uls) + 1) * 1) + 7) >> 3), 0,   \
               G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt);                                       \
    gDPLoadTile(pkt, G_TX_LOADTILE, (uls) << 2, (ult) << 2, \
                (lrs) << 2, (lrt) << 2);                    \
    gDPPipeSync(pkt);                                       \
    gDPSetTile(pkt, fmt, G_IM_SIZ_8b,                       \
               (((((lrs) - (uls) + 1) * 1) + 7) >> 3), 0,   \
               G_TX_RENDERTILE, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, G_TX_RENDERTILE, (uls) << 2, (ult) << 2, \
                   (lrs) << 2, (lrt) << 2);                 \
}

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | \
                    _SHIFTL(yh, 0, 12));                    \
    _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | \
                    _SHIFTL(yl, 0, 12));                    \
    gImmp1(pkt, 0xB4, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); \
    gImmp1(pkt, 0xB3, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); \
}

#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{                                                           \
    Gfx *_g = (Gfx *)(pkt);                                 \
    { u32 _v; u32 _u; _u = _SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16)(xh), 0), 12, 12); _v = _u | _SHIFTL(MAX((s16)(yh), 0), 0, 12); _g->words.w0 = _v; } \
    { u32 _v; u32 _u; _u = _SHIFTL(tile, 24, 3) | _SHIFTL(MAX((s16)(xl), 0), 12, 12); _v = _u | _SHIFTL(MAX((s16)(yl), 0), 0, 12); _g->words.w1 = _v; } \
    gImmp1(pkt, 0xB4,                                       \
           (_SHIFTL(((s) - (((s16)(xl) < 0) ?               \
                     (((s16)(dsdx) < 0) ?                   \
                      (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : \
                      (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | \
            _SHIFTL(((t) - (((yl) < 0) ?               \
                     (((s16)(dtdy) < 0) ?                   \
                      (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : \
                      (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); \
    gImmp1(pkt, 0xB3, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); \
}
typedef struct {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ u16 pad8;
    /* 0x0A */ u16 width;
    /* 0x0C */ u16 height;
    /* 0x0E */ u16 padE;
    /* 0x10 */ u8 *image;
    /* 0x14 */ u32 pad14;
    /* 0x18 */ u16 *palette;
    /* 0x1C */ u32 pad1C;
    /* 0x20 */ f32 scaleX;
    /* 0x24 */ f32 scaleY;
} Sprite;

extern Gfx *gfxDlCursor;
extern Gfx D_80081FE8[];
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;

/* Emits RDP commands that draw a color-indexed sprite at its screen position, scaled by * scaleX/scaleY. The flags select the primitive color and combine mode. Sprites that * reach outside the view use a clipped scissor rectangle. */ void func_80013E40(Sprite *sprite) {
    Gfx *gfx = gfxDlCursor;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    s32 clipped;
    u32 alpha;

    gSPDisplayList(gfx++, D_80081FE8);
    gDPPipeSync(gfx++);
    switch ((s32)((sprite->flags >> 28) & 3)) {
    case 1:
        gDPSetPrimColor(gfx++, 0, 0, 255, 255, 255, 128);
        gDPSetCombineWords(gfx++, 0xFC119623, 0xFF2FFFFF);
        break;
    case 0:
        alpha = 128;
        gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, alpha);
        gDPSetCombineWords(gfx++, 0xFC119623, 0xFF2FFFFF);
        break;
    case 2:
        alpha = 128;
        gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, alpha);
        gDPSetCombineWords(gfx++, 0xFC119623, 0xFF2FFFFF);
        break;
    }
    left = sprite->x;
    top = sprite->y;
    right = left + (s32)(sprite->width * sprite->scaleX - 1.0f);
    bottom = top + (s32)(sprite->height * sprite->scaleY - 1.0f);
    gDPLoadTLUT_pal256(gfx++, sprite->palette);
    gDPLoadTextureTile8(gfx++, sprite->image, G_IM_FMT_CI, sprite->width, sprite->height,
                        0, 0, sprite->width - 1, sprite->height - 1, 0,
                        G_TX_WRAP, G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    if (left < 0 || top < 0 || right < 0 || bottom < 0) {
        clipped = 1;
    }
    if (defaultViewWidth < left || defaultViewHeight < top || defaultViewWidth < right || defaultViewHeight < bottom) {
        clipped = 1;
    }
    if (clipped) {
        gSPScisTextureRectangle(gfx++, left << 2, top << 2, right << 2, bottom << 2, G_TX_RENDERTILE, 0, 0,
                                (s32)(1.0 / sprite->scaleX * 1024.0), (s32)(1.0 / sprite->scaleY * 1024.0));
    } else {
        gSPTextureRectangle(gfx++, left << 2, top << 2, right << 2, bottom << 2, G_TX_RENDERTILE, 0, 0,
                            (s32)(1.0 / sprite->scaleX * 1024.0), (s32)(1.0 / sprite->scaleY * 1024.0));
    }
    gDPPipeSync(gfx++);
    gfxDlCursor = gfx;
}

