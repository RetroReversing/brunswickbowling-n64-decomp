#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx2;
extern u8 sharedFrameDl[];
extern s32 D_80095CF0;
extern Gfx2 *gfxBufferStart[];
extern Gfx2 *gfxDlCursor;
extern u32 D_8009CC68[];
extern s32 D_8009CD80;
extern s32 colorBufferAddrs[];
extern u16 defaultViewWidth;
extern s32 fallbackDataBuf;
extern s32 gfxBufferIndex;
extern u16 defaultViewHeight;
extern u16 D_8009CC3C;
extern u16 D_8009CC4C;
extern u16 D_8009CC4E;
extern u16 D_8009CC50;
extern s32 osVirtualToPhysical(s32);

#define PKT(a, b) { Gfx2 *_g = dl++; _g->w0 = (a); _g->w1 = (b); }

/* Starts the current frame's display list: calls the shared setup list, sets the Z buffer and colour buffer, optionally clears the fallback buffer, then sets the scissor. */
void func_8004DBC4(void) {
    Gfx2 *dl;

    D_8009CD80 = D_8009CC68[gfxBufferIndex];
    dl = gfxBufferStart[gfxBufferIndex];
    PKT(0x06000000, (u32)sharedFrameDl);
    if (fallbackDataBuf != 0) {
        if (D_80095CF0 != 0) {
            PKT(0xE7000000, 0);
            PKT(0xBA001402, 0x300000);
            PKT(0xFF100000 | ((defaultViewWidth - 1) & 0xFFF), fallbackDataBuf);
            PKT(0xE7000000, 0);
            PKT(0xF7000000, 0xFFFCFFFC);
            PKT(0xF6000000 | (((defaultViewWidth - 1) & 0x3FF) << 14) | (((defaultViewHeight - 1) & 0x3FF) << 2), 0);
        }
        PKT(0xFE000000, fallbackDataBuf);
    }
    PKT(0xE7000000, 0);
    PKT(0xFF100000 | ((defaultViewWidth - 1) & 0xFFF), osVirtualToPhysical(colorBufferAddrs[gfxBufferIndex]));
    {
        Gfx2 *_g = dl++;
        _g->w0 = 0xED000000 | (((s32)((f32)D_8009CC4C * 4.0f) & 0xFFF) << 12) | ((s32)((f32)D_8009CC4E * 4.0f) & 0xFFF);
        _g->w1 = (((s32)((f32)D_8009CC3C * 4.0f) & 0xFFF) << 12) | ((s32)((f32)D_8009CC50 * 4.0f) & 0xFFF);
    }
    PKT(0xE7000000, 0);
    gfxDlCursor = dl;
}
