#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x18]; s32 x18; } MM2;
typedef struct { u8 b[0x94C]; } Blk;

extern s32 matchModeState;
extern s32 pfsOpState;
void *getSlotRecord(void *, s32);
s32 func_80020BA8(void *);
s32 func_80021378();
s32 runPfsSlotOpWithWait(s32 *, void *, s32, s32);

s32 func_800218BC(u8 *arg0) {
    s32 i = 0;
    s32 found;
    s32 empty;
    u8 *ent;
    u8 *g;
    u8 *h;

    func_80021378();
    *(s32 *)(arg0 + 0x167C) = 1;
    if (((MM2 *)&matchModeState)->x18 != 0) {
        g = (u8 *)&matchModeState;
        h = g + 0x14;
        loop_goto_1:
        if (1)
        {
            if (i >= 6) {
                goto loop_goto_end_1;
            }
            ent = getSlotRecord(arg0, i);
            found = 0;
            if (g[0x14] == ent[0]) {
                found = (h[1] == ent[1]);
            }
            if (found != 0) {
                goto loop_goto_end_1;
            }
            empty = 0;
            if (ent[0] == 0) {
                empty = (ent[1] == 0);
            }
            if (empty != 0) {
                goto loop_goto_end_1;
            }
            i++;
            goto loop_goto_1;
        }
        loop_goto_end_1:;
        if (i == 6) {
            return -2;
        }
        *(Blk *)(arg0 + ((i * 595) << 2) + 0x1B3A) = *(Blk *)(arg0 + 0x20);
    }
    func_80020BA8(arg0);
    return runPfsSlotOpWithWait(&pfsOpState, arg0 + 0x1680, 0, -1);
}
