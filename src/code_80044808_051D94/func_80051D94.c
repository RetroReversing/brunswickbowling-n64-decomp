#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx_;

typedef struct {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u16 width;
    /* 0x0C */ u16 height;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ void *image;
    /* 0x14 */ u8 unk14[0xC];
    /* 0x20 */ f32 scaleX;
    /* 0x24 */ f32 scaleY;
} Sprite;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gImmp(pkt, a, b) { Gfx_ *_g = (Gfx_ *) (pkt); _g->w0 = (a); _g->w1 = (b); }
#define gSPDisplayList(pkt, dl) gImmp(pkt, _SHIFTL(0x06, 24, 8), (u32) (dl))
#define gDPPipeSync(pkt) gImmp(pkt, _SHIFTL(0xE7, 24, 8), 0)
#define gDPLoadSync(pkt) gImmp(pkt, _SHIFTL(0xE6, 24, 8), 0)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) gImmp(pkt, _SHIFTL(cmd, 24, 8) | _SHIFTL(sft, 8, 8) | _SHIFTL(len, 0, 8), (u32) (data))
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xBA, 20, 2, type)
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xB9, 3, 29, (c0) | (c1))
#define gDPSetTextureImage(pkt, f, s, w, i) gImmp(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), (u32) (i))
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gImmp(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
          _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
          _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
    gImmp(pkt, _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
          _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadTile(pkt, tile, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF4, tile, uls, ult, lrs, lrt)
#define gDPSetTileSize(pkt, tile, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, tile, uls, ult, lrs, lrt)

#define gDPLoadTextureTile(pkt, timg, fmt, siz, tileBytes, lineBytes, width, uls, ult, lrs, lrt)         \
    {                                                                                                   \
        gDPSetTextureImage(pkt, fmt, siz, width, timg);                                                 \
        gDPSetTile(pkt, fmt, siz, ((((lrs) - (uls) + 1) * (tileBytes)) + 7) >> 3, 0, 7, 0, 0, 0, 0, 0, 0, 0); \
        gDPLoadSync(pkt);                                                                               \
        gDPLoadTile(pkt, 7, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2);                            \
        gDPPipeSync(pkt);                                                                               \
        gDPSetTile(pkt, fmt, siz, ((((lrs) - (uls) + 1) * (lineBytes)) + 7) >> 3, 0, 0, 0, 0, 0, 0, 0, 0, 0); \
        gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2);                         \
    }

#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, uls, ult, lrs, lrt)                                \
    {                                                                                                   \
        gDPSetTextureImage(pkt, fmt, 1, ((width) >> 1), timg);                                          \
        gDPSetTile(pkt, fmt, 1, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 7, 0, 0, 0, 0, 0, 0, 0);    \
        gDPLoadSync(pkt);                                                                               \
        gDPLoadTile(pkt, 7, (uls) << 1, (ult) << 2, (lrs) << 1, (lrt) << 2);                            \
        gDPPipeSync(pkt);                                                                               \
        gDPSetTile(pkt, fmt, 0, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, 0, 0, 0, 0, 0, 0, 0, 0);    \
        gDPSetTileSize(pkt, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2);                         \
    }

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                \
    {                                                                                                   \
        gImmp(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12),                     \
              _SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12));                         \
        gImmp(pkt, _SHIFTL(0xB4, 24, 8), _SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16));                       \
        gImmp(pkt, _SHIFTL(0xB3, 24, 8), _SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16));                 \
    }

#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                            \
    {                                                                                                   \
        gImmp(pkt, _SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16) (xh), 0), 12, 12) | _SHIFTL(MAX((s16) (yh), 0), 0, 12), \
              _SHIFTL(tile, 24, 3) | _SHIFTL(MAX((s16) (xl), 0), 12, 12) | _SHIFTL(MAX((s16) (yl), 0), 0, 12)); \
        gImmp(pkt, _SHIFTL(0xB4, 24, 8),                                                                \
              _SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) \
                                                  : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | \
              _SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) \
                                             : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16)); \
        gImmp(pkt, _SHIFTL(0xB3, 24, 8), _SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16));             \
    }

extern int abs(int);
extern u8 D_80096FC0[];
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 D_8009DB14;
extern s32 D_8009DB18;

/* Emits RDP commands that draw a sprite as a grid of texture tiles, flipping the tile order when the flags ask for it and using scissored rectangles for edges outside the view. */ Gfx_ *func_80051D94(Sprite *spr, Gfx_ *gfx, s32 fmt) {
    s32 width = spr->width;
    s32 height = spr->height;
    s32 u = 0;
    s32 v = 0;
    s32 dirX = 1;
    s32 dirY = 1;
    f32 fdx;
    f32 fdy;
    s32 u0;
    s32 v0;
    s32 x;
    s32 y;
    s32 tw;
    s32 th;
    s32 d;
    s32 sl;
    s32 sh;
    s32 tl;
    s32 th2;
    s32 s;
    s32 t;
    s32 x1;
    s32 y1;
    s32 clip;

    gSPDisplayList(gfx++, D_80096FC0);
    if (spr->flags & 0x800000) {
        u = width;
        dirX = -1;
        width = 0;
    }
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, 0);
    gDPSetRenderMode(gfx++, 0x504240, 0);
    if (spr->flags & 0x400000) {
        v = height;
        dirY = -1;
        height = 0;
    }
    fdx = dirX;
    fdy = dirY;
    u0 = u;
    v0 = v;
    for (; v * dirY < height; v += th * dirY) {
        th = D_8009DB18;
        d = abs(height - v);
        if (d < th) {
            th = d;
        }
        for (; u * dirX < width; u += tw * dirX) {
            tw = D_8009DB14;
            d = abs(width - u);
            if (d < tw) {
                tw = d;
            }
            if (u == u0) {
                x = spr->x;
            }
            if (v0 == v) {
                y = spr->y;
            }
            x1 = (s32) (x + (tw * spr->scaleX - 1.0f));
            y1 = (s32) (y + (th * spr->scaleY - 1.0f));
            x1++;
            y1++;
            if (dirX == -1) {
                sl = u - tw;
                s = u - 1;
                sh = s;
            } else {
                sl = u;
                sh = u + tw - 1;
                s = u;
            }
            if (dirY == -1) {
                tl = v - th;
                th2 = v;
                t = v;
            } else {
                tl = v;
                th2 = v + th - 1;
                t = v;
            }
            switch (fmt) {
                case 0:
                    gDPLoadTextureTile_4b(gfx++, spr->image, 2, spr->width, sl, tl, sh, th2);
                    break;
                case 1:
                    gDPLoadTextureTile(gfx++, spr->image, 2, 1, 1, 1, spr->width, sl, tl, sh, th2);
                    break;
                case 2:
                    gDPLoadTextureTile(gfx++, spr->image, 0, 2, 2, 2, spr->width, sl, tl, sh, th2);
                    break;
                case 5:
                    gDPLoadTextureTile(gfx++, spr->image, 0, 3, 2, 2, spr->width, sl, tl, sh, th2);
                    break;
            }
            clip = 0;
            if (x < 0 || y < 0 || x1 < 0 || y1 < 0) {
                clip = 1;
            }
            if (defaultViewWidth < x || defaultViewHeight < y || defaultViewWidth < x1 || defaultViewHeight < y1) {
                clip = 1;
            }
            if (clip) {
                gSPScisTextureRectangle(gfx++, x << 2, y << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5,
                                        (s32) (fdx / spr->scaleX * 1024.0f), (s32) (fdy / spr->scaleY * 1024.0f));
            } else {
                gSPTextureRectangle(gfx++, x << 2, y << 2, x1 << 2, y1 << 2, 0, s << 5, t << 5,
                                    (s32) (fdx / spr->scaleX * 1024.0f), (s32) (fdy / spr->scaleY * 1024.0f));
            }
            x = (s32) (x + tw * spr->scaleX);
        }
        y = (s32) (y + th * spr->scaleY);
        u = u0;
    }
    return gfx;
}

