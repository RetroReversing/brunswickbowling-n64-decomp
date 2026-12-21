#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } CursorCommand;
extern CursorCommand *gfxDlCursor;

/* Writes an RDP full-sync and an end-of-display-list command to gfxDlCursor and advances it. */ void func_8004DE50(void) {
    CursorCommand *dlPtr = gfxDlCursor;
    CursorCommand *syncCmd = dlPtr++;
    CursorCommand *endCmd = dlPtr++;
    syncCmd->w0 = 0xE9000000;
    syncCmd->w1 = 0;
    endCmd->w0 = 0xB8000000;
    endCmd->w1 = 0;
    gfxDlCursor = dlPtr;
}

