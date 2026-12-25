#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 drawCenteredBox(s32, s32, s32, s32); /* extern */
s32 drawTextLine(s32 *, s32, s32, s32, s32, s32 *); /* extern */
s32 findFirstSetBitEntry(s32 *, u8);                   /* extern */
s32 sprintfToBuffer(s32 *, s32 *, s32, s32 *); /* extern */
extern s32 fmtControllerStatus;
extern s32 strAttached;
extern s32 strRemoved;
extern s32 strPressToContinue;
extern s32 panelFont;
extern s32 voiceSlotFlags;

/* Draws the controller status box: formats "Controller <port> was attached/removed" from the object's port and attached flag, then shows it with a "Press A to continue" line. */ void func_800391F4(void *pak) {
    int attached;
    char msg[0x40];
    s32 portLabel;

    drawCenteredBox(0x190, 0x28, 0, 0);
    loop_goto_1:
    {
 portLabel = findFirstSetBitEntry(&voiceSlotFlags, (*(u8 *)((s8 *)pak + 0x14)));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    __repair_rows: { attached = *(s32 *)((s8 *)pak + 0x20); }
if (0) goto __repair_rows;
    sprintfToBuffer(msg, &fmtControllerStatus, portLabel, (attached != 0) ? (s32 *) (&strAttached) : (s32 *) (&strRemoved));
    drawTextLine(&panelFont, 0, 1, 0x140, 0x6A, msg);
    drawTextLine(&panelFont, 0, 1, 0x140, 0x7A, &strPressToContinue);
}

