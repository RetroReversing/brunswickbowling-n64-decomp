#include "decompdecomp_sync_8d6b1730b4b8ee879a9b.h"
#line 1 "func.c"
extern s32 blinkTimer[];

inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Stores a lane's frame, then sets its start time so the lane's
 * position in blinkTimer ticks matches the frame. */
void func_80032AB0(LaneRec *lane, s16 frame)
{
  lane->frame = frame;
  lane->startTime = (s32) (blinkTimer[0] - inline_fn((((s32) (frame * lane->frameScale)) / ((s32) lane->frameSpan)) + 8));
}

