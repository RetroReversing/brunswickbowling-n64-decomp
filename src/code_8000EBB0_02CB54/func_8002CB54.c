#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 isFrameOver(s32);
inline static int addOffset(s32 base, int offset)
{
  return base + offset;
}

/* Returns the pins for the roll rollsAhead after rollIdx in frameIdx, spilling into later frames when the bonus rolls run past this frame; a first roll not yet bowled counts as 10. */
s16 func_8002CB54(s32 scorecard, s32 frameIdx, s32 rollIdx, s32 rollsAhead)
{
  s32 frameOffset;
  s32 frameBase;
  s32 frameStateAddr;
  s32 rollNum;
  if (frameIdx < 0xA)
  {
    frameOffset = frameIdx * 0x14;
    frameBase = frameOffset;
    frameStateAddr = addOffset(frameBase, 4);
    if (isFrameOver(addOffset(scorecard, frameStateAddr)) != 0)
    {
      rollNum = addOffset(rollIdx, rollsAhead);
      if (rollNum < ((s32) (*((u8 *) (((s8 *) addOffset(scorecard, frameBase)) + 0x12)))))
      {
        return *((u8 *) (((s8 *) addOffset(scorecard, addOffset(rollNum, frameBase))) + 0x13));
      }
      return func_8002CB54(scorecard, addOffset(frameIdx, 1), 0, rollsAhead - 1);
    }
    if ((rollsAhead == 0) && ((frameIdx == 0) || (isFrameOver(addOffset(scorecard, frameBase - 0x10)) != 0)))
    {
      return 0xAU;
    }
    return 0U;
  }
  return 0U;
}

