#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 busy;
    s32 unk4;
    s32 mode;
    u8 pad[0x60];
    s32 results[4];
} PfsOpStateView;

extern char pfsOpState[];
extern s32 D_8009C5D0;
extern u8 D_8009D5C4;
s32 func_80040188();

void func_8004152C(s32 action, s32 value) {
    u8 buf[0x80];

    switch (action) {
    case 1:
        if (value == 2 || ((PfsOpStateView *) pfsOpState)->results[D_8009C5D0] == -1) {
            func_80040188(pfsOpState, D_8009C5D0, value);
            ((PfsOpStateView *) pfsOpState)->mode = action;
            return;
        }
        break;
    case 2:
        if (value == 2) {
            ((PfsOpStateView *) pfsOpState)->mode = 1;
            return;
        }
        break;
    case 3:
        if (value == 0) {
            value = 9;
        }
        break;
    }
    func_80040188(pfsOpState, D_8009C5D0, value);
    D_8009C5D0 = (D_8009C5D0 + 1) % 4;
    if (D_8009C5D0 == 1 && (D_8009D5C4 & 8)) {
        D_8009C5D0 = 4;
        func_80040188(pfsOpState, 1, 10);
        func_80040188(pfsOpState, 2, 10);
        func_80040188(pfsOpState, 3, 10);
    }
    ((PfsOpStateView *) pfsOpState)->mode = 0;
}

