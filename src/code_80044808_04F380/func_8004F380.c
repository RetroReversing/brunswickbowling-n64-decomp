#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxPair;

extern void *gfxDlCursor;

void func_8004F380(s16 *rect, u32 arg1) {
    GfxPair *gdl;
    GfxPair *g0;
    GfxPair *g1;
    GfxPair *g2;
    GfxPair *g3;
    GfxPair *pixel;
    GfxPair *clear;
    u32 cmd_ba;
    u32 cmd_b9;
    u32 cmd_color;
    u32 cmd_cycle;
    u32 cmd_othermode;
    u16 low_x;
    u16 low_y;

    cmd_ba = 0xBA001402;
    cmd_b9 = 0xB900031D;
    cmd_color = 0x00504240;
    cmd_cycle = 0xFCFFFFFF;
    cmd_othermode = 0xFFFDF6FB;
    gdl = (GfxPair *)gfxDlCursor;
    g0 = gdl++;
    g1 = gdl++;
    g2 = gdl++;
    g3 = gdl++;
    g0->w0 = cmd_ba;
    g0->w1 = 0;
    g1->w0 = cmd_b9;
    g1->w1 = cmd_color;
    g2->w0 = cmd_cycle;
    g2->w1 = cmd_othermode;
    g3->w0 = 0xFA000000;
    g3->w1 = ((arg1 << 24) | (((arg1 >> 8) & 0xFF) << 16)) | ((arg1 & 0xFF0000) >> 8) | (arg1 >> 24);
    pixel = gdl++;
    pixel->w0 = 0xF6000000
        | ((((s32)rect[0] + (s32)rect[2]) & 0x3FF) << 14)
        | (((((s32)rect[1] + (s32)rect[3])) & 0x3FF) << 2);
    low_x = (u16)rect[0];
    low_y = (u16)rect[1];
    clear = gdl++;
    gfxDlCursor = gdl;
    pixel->w1 = (((u32)low_x & 0x3FF) << 14) | (((u32)low_y & 0x3FF) << 2);
    clear->w0 = 0xE7000000;
    clear->w1 = 0;
}

