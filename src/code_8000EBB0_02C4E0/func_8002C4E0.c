#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 playerPinRecords;

typedef struct {
    u8 unk0[6];
    u8 marks[7];
    u8 ball;
    u8 unkE;
    u8 pins[3];
    u8 frame;
} FrameState;

static __inline__ s32 isLastFrame(FrameState *f) {
    return f->frame == 9;
}

s32 func_8002C4E0(FrameState *f) {
    s32 *recs = &playerPinRecords;

    if (recs[0] != 0) {
        switch (f->ball) {
        case 0:
            return 0;
        case 1:
            return recs[2] != 0 || f->marks[0] != 2;
        default:
            return 1;
        }
    } else {
        if (isLastFrame(f)) {
            return f->ball == 3 || (f->ball == 2 && f->pins[0] + f->pins[1] < 10);
        }
        return f->ball >= 2 || (*(s32 *) ((u8 *) f + 0xC) & 0xFF00FF) == 0x1000A;
    }
}

