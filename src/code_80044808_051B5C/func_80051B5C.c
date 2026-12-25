#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct {
    u8 type;
    u8 pad1[0x17];
    void *pal;
} Texture;
extern Gfx *gfxDlCursor;
extern s32 D_8009DB10;
extern s32 D_8009DB14;
extern s32 D_8009DB18;

#define gDma(pkt, c0, c1) { Gfx *_g = (pkt); _g->w0 = (c0); _g->w1 = (c1); }
#define gDPSetTextureLUT(pkt, type) gDma(pkt, 0xBA000E02, type)
#define gDPSetTextureImage(pkt, img) gDma(pkt, 0xFD100000, (u32) (img))
#define gDPTileSync(pkt) gDma(pkt, 0xE8000000, 0)
#define gDPSetTile(pkt, w0, w1) gDma(pkt, w0, w1)
#define gDPLoadSync(pkt) gDma(pkt, 0xE6000000, 0)
#define gDPLoadTLUTCmd(pkt, w1) gDma(pkt, 0xF0000000, w1)
#define gDPPipeSync(pkt) gDma(pkt, 0xE7000000, 0)
#define gDPLoadTLUT(pkt, img, w1) \
{ \
    gDPSetTextureImage(pkt++, img); \
    gDPTileSync(pkt++); \
    gDPSetTile(pkt++, 0xF5000100, 0x07000000); \
    gDPLoadSync(pkt++); \
    gDPLoadTLUTCmd(pkt++, w1); \
    gDPPipeSync(pkt++); \
}

/* Adds the palette (TLUT) commands for a texture to the display list at gfx, chosen by the low
   three bits of its type, and sets the tile size globals for that format. Returns the new cursor. */
Gfx *func_80051B5C(Texture *tex, Gfx *gfx)
{
    switch (tex->type & 7) {
    case 0:
        gDPSetTextureLUT(gfx++, 0x8000);
        gDPLoadTLUT(gfx, tex->pal, 0x0703C000);
        D_8009DB10 = 0x1000;
        D_8009DB14 = 0x40;
        D_8009DB18 = 0x40;
        break;
    case 1:
        gDPSetTextureLUT(gfx++, 0x8000);
        gDPLoadTLUT(gfx, tex->pal, 0x073FC000);
        D_8009DB10 = 0x800;
        D_8009DB14 = 0x40;
        D_8009DB18 = 0x20;
        break;
    case 2:
        gDPSetTextureLUT(gfx++, 0);
        D_8009DB10 = 0x800;
        D_8009DB14 = 0x40;
        D_8009DB18 = 0x20;
        break;
    case 5:
        gDPSetTextureLUT(gfx++, 0);
        D_8009DB10 = 0x400;
        D_8009DB14 = 0x20;
        D_8009DB18 = 0x20;
        break;
    }
    gDPPipeSync(gfx++);
    gfxDlCursor = gfx;
    return gfx;
}

