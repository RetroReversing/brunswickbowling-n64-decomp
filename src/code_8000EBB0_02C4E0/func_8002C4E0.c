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

/* Returns 1 when the bowler's frame has no rolls left, using the pending pin records and the rolls taken so far (ball). */
s32 func_8002C4E0(FrameState *frame) {
    s32 *pinRecs = &playerPinRecords;

    if (pinRecs[0] != 0) {
        switch (frame->ball) {
        case 0:
            return 0;
        case 1:
            return pinRecs[2] != 0 || frame->marks[0] != 2;
        default:
            return 1;
        }
    } else {
        if (isLastFrame(frame)) {
            return frame->ball == 3 || (frame->ball == 2 && frame->pins[0] + frame->pins[1] < 10);
        }
        return frame->ball >= 2 || (*(s32 *) ((u8 *) frame + 0xC) & 0xFF00FF) == 0x1000A;
    }
}
