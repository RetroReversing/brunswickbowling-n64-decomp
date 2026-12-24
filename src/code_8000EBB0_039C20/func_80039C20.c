#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 x;
    u16 y;
    u16 u;
    u16 page;
    u8 img;
    u8 w;
    u8 h;
    u8 r;
    u8 g;
    u8 b;
} Glyph;

typedef struct {
    char pad0[0x10];
    s32 numStrips;
    u16 width;
    u16 height;
    void *image;
    char pad1C[0x4];
    u16 widths[10];
    Glyph *glyphs;
    u16 count;
} TextBatch;

typedef struct {
    char pad0[0x8];
    u16 **palettes;
    char padC[0x18];
    u16 *palette;
} Font;

extern Font currentFont;
extern s32 D_8008CF64;
extern Gfx D_8008CF68[];
extern Gfx D_8008CFB0[];
extern Gfx *gfxDlCursor;

#define EMIT(a, b) { Gfx *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }

void func_80039C20(TextBatch *batch, s32 page)
{
    Gfx *gfx;
    s32 strip;
    s32 i;
    s32 left;
    s32 loaded;
    u16 *palette;
    u16 *last = (u16 *) -1;

    if (batch->count != 0) {
        if (D_8008CF64 != 0) {
            batch->count = 0;
            return;
        }
        gfx = gfxDlCursor;
        EMIT(0x06000000, (u32) D_8008CF68);
        for (strip = 0; ; strip++) {
            s32 strips = batch->numStrips;

            if (strip >= strips) break;
            left = 0;
            loaded = 0;
            for (i = 0; i < strip; i++) {
                left += batch->widths[i];
            }
            EMIT(0xE7000000, 0);
            for (i = 0; ; i++) {
                s32 count = batch->count;

                if (i >= count) break;
                if (batch->glyphs[i].u >= left && batch->glyphs[i].u < left + batch->widths[strip] &&
                    batch->glyphs[i].page == page) {
                    if (!loaded) {
                        EMIT(0xFC11FE23, 0xFFFFF3F9);
                        EMIT(0xFD880000 | (((batch->width >> 1) - 1) & 0xFFF), (u32) batch->image);
                        EMIT(0xF5880000 | (((((left + batch->widths[strip] - 1 - left + 1) >> 1) + 7) >> 3) & 0x1FF) << 9, 0x07000000);
                        EMIT(0xE6000000, 0);
                        EMIT(0xF4000000 | (((left << 1) & 0xFFF) << 12),
                             0x07000000 | ((((left + batch->widths[strip] - 1) << 1) & 0xFFF) << 12) | (((batch->height - 1) << 2) & 0xFFF));
                        EMIT(0xE7000000, 0);
                        EMIT(0xF5800000 | (((((left + batch->widths[strip] - 1 - left + 1) >> 1) + 7) >> 3) & 0x1FF) << 9, 0);
                        EMIT(0xF2000000, ((((left + batch->widths[strip] - 1 - left) << 2) & 0xFFF) << 12) | (((batch->height - 1) << 2) & 0xFFF));
                        loaded = 1;
                    }
                    palette = currentFont.palettes[batch->glyphs[i].img];
                    if (last != palette) {
                        last = palette;
                        currentFont.palette = last;
                        EMIT(0xFD100000, (u32) currentFont.palette);
                        EMIT(0xE8000000, 0);
                        EMIT(0xF5000100, 0x07000000);
                        EMIT(0xE6000000, 0);
                        EMIT(0xF0000000, 0x0703C000);
                        EMIT(0xE7000000, 0);
                    }
                    {
                        s32 x = batch->glyphs[i].x;
                        s32 y = batch->glyphs[i].y;
                        s32 w = batch->glyphs[i].w;
                        s32 h = batch->glyphs[i].h;
                        s32 u = batch->glyphs[i].u;
                        s32 x1 = x + w - 1;
                        s32 y1 = y + h - 1;

                        EMIT(0xFA000000, (batch->glyphs[i].r << 24) | (batch->glyphs[i].g << 16) | (batch->glyphs[i].b << 8) | 0xFF);
                        EMIT(0xFB000000, 0);
                        EMIT(0xE4000000 | (((x1 << 2) & 0xFFF) << 12) | ((y1 << 2) & 0xFFF),
                             (((x << 2) & 0xFFF) << 12) | ((y << 2) & 0xFFF));
                        EMIT(0xB4000000, (u32) (u - left) << 21);
                        EMIT(0xB3000000, 0x04000400);
                        EMIT(0xE7000000, 0);
                    }
                }
            }
        }
        if (page == 0) {
            batch->count = 0;
        }
        EMIT(0xE7000000, 0);
        EMIT(0x06000000, (u32) D_8008CFB0);
        gfxDlCursor = gfx;
    }
}

