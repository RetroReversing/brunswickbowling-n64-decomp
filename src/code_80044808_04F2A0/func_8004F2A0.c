#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u32 *gfxDlCursor;

/* Appends an RDP fill-rectangle sequence to the display list: sets the fill colour, fills the rect {x, y, w, h} and ends with a pipe sync. */
void func_8004F2A0(s16 *rect, s32 color) {
int __repair_constant_index;
    u32 *modeCmd0;
    u32 *modeCmd1;
    u32 *fillColorCmd;
    u32 *fillRectCmd;
    u32 *pipeSyncCmd;
    u32 *dl;
    u32 colorWord;
    u32 modeWord0;
    u32 modeWord1;
    u32 modeWord2;

    modeWord0 = 0xB900031D;
    modeWord1 = 0x0F0A4000;
    modeWord2 = 0xBA001402;
    dl = gfxDlCursor;
    colorWord = color & 0xFFFF;
    modeCmd0 = dl;
    dl += 2;
    modeCmd1 = dl;
    dl += 2;
    fillColorCmd = dl;
    dl += 2;
    fillRectCmd = dl;
    dl += 2;
    pipeSyncCmd = dl;
    dl += 2;
    modeCmd0[0] = modeWord0;
    modeCmd0[1] = modeWord1;
    modeCmd1[0] = modeWord2;
    modeCmd1[1] = 0x00300000;
    fillColorCmd[0] = 0xF7000000;
    fillColorCmd[1] = (colorWord << 16) | colorWord;
    fillRectCmd[0] = 0xF6000000 | (((rect[0] + rect[2]) & 0x3FF) << 14) | (((rect[1] + rect[3]) & 0x3FF) * 4);
    fillRectCmd[1] = ((((u16)rect[0]) & 0x3FF) << 14) | ((((u16)rect[1]) & 0x3FF) * 4);
    {__repair_constant_index=0;pipeSyncCmd[__repair_constant_index] = 0xE7000000;}
    pipeSyncCmd[1] = 0;
    gfxDlCursor = dl;
}

