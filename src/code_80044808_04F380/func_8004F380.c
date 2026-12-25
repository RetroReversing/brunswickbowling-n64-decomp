#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxPair;

extern void *gfxDlCursor;

/* Appends RDP commands to the display list that fill a rectangle (x, y, width, height) with a colour and then sync the pipe. */
void func_8004F380(s16 *rect, u32 color) {
    GfxPair *dl;
    GfxPair *cmd0;
    GfxPair *cmd1;
    GfxPair *cmd2;
    GfxPair *cmd3;
    GfxPair *fillRect;
    GfxPair *syncCmd;
    u32 otherModeHiWord;
    u32 combineWord;
    u32 otherModeCycle;
    u32 otherModeLoWord;
    u32 cycleWord;
    u16 lowX;
    u16 lowY;

    otherModeHiWord = 0xBA001402;
    combineWord = 0xB900031D;
    otherModeCycle = 0x00504240;
    cycleWord = 0xFCFFFFFF;
    otherModeLoWord = 0xFFFDF6FB;
    dl = (GfxPair *)gfxDlCursor;
    cmd0 = dl++;
    cmd1 = dl++;
    cmd2 = dl++;
    cmd3 = dl++;
    cmd0->w0 = otherModeHiWord;
    cmd0->w1 = 0;
    cmd1->w0 = combineWord;
    cmd1->w1 = otherModeCycle;
    cmd2->w0 = cycleWord;
    cmd2->w1 = otherModeLoWord;
    cmd3->w0 = 0xFA000000;
    cmd3->w1 = ((color << 24) | (((color >> 8) & 0xFF) << 16)) | ((color & 0xFF0000) >> 8) | (color >> 24);
    fillRect = dl++;
    fillRect->w0 = 0xF6000000
        | ((((s32)rect[0] + (s32)rect[2]) & 0x3FF) << 14)
        | (((((s32)rect[1] + (s32)rect[3])) & 0x3FF) << 2);
    lowX = (u16)rect[0];
    lowY = (u16)rect[1];
    syncCmd = dl++;
    gfxDlCursor = dl;
    fillRect->w1 = (((u32)lowX & 0x3FF) << 14) | (((u32)lowY & 0x3FF) << 2);
    syncCmd->w0 = 0xE7000000;
    syncCmd->w1 = 0;
}
