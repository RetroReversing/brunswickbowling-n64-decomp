#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 isFrameOver(void *);
s16 getBonusRollPins(s32, s32, s32, s32);
/* Returns the running score up to frameIdx: a stored total when the frame is already scored, otherwise it adds each pending frame's pins plus strike/spare bonus rolls. */ s16 func_8002CC38(void *scorecard, s32 frameIdx)
{
  u32 requested_offset;
  s32 var_a3;
  s32 var_a3_b1;
  s32 frameCount;
  s32 rollIdx;
  s32 nextFrame;
  u32 var_s6;
  s32 var_v0_2;
  u16 var_s0;
  u16 runningTotal;
  u8 temp_v1;
  void *temp_v0_2;
  void *var_s4;
  frameCount = *((s32 *) (((char *) scorecard) + 0xD0));
  if (frameCount >= frameIdx)
  {
    return *((s16 *) (((char *) ((frameIdx * 0x14) + scorecard)) + 8));
  }
  runningTotal = *((u16 *) (((char *) ((frameCount * 0x14) + scorecard)) + 8));
  nextFrame = frameCount + 1;
  requested_offset = (u32) frameIdx * 0x14U + 4U;
  
  var_s4 = (void *) ((u32) nextFrame * 20U + (u32) scorecard);
  var_s6 = (u32) nextFrame * 20U;
  loop_3:
  if (frameIdx < nextFrame)
    goto done;
  {
    if (isFrameOver((void *) ((u32) scorecard + requested_offset)) != 0)
    {
      /*__repair_loop_weight*/do { rollIdx = 0; } while (0);
      if ((*((u8 *) (((char *) var_s4) + 0x12))) != 0)
      {
        do
        {
          var_v0_2 = rollIdx + var_s6;
          temp_v0_2 = (void *) ((u32) scorecard + (u32) var_v0_2);
          var_s0 = runningTotal + (*((u8 *) (((char *) temp_v0_2) + 0x13)));
 do { temp_v1 = *((u8 *) (((char *) temp_v0_2) + 0xA)); runningTotal = var_s0; } while (0);
          if (temp_v1 & 2)
          {
            var_a3 = 2;
            var_s0 += getBonusRollPins((s32) scorecard, nextFrame, rollIdx, 1);
            runningTotal = var_s0 + getBonusRollPins((s32) scorecard, nextFrame, rollIdx, var_a3);
          }
          else
            if (temp_v1 & 4)
          {
            var_a3_b1 = 1;
            runningTotal = var_s0 + getBonusRollPins((s32) scorecard, nextFrame, rollIdx, (unsigned char) var_a3_b1);
          }
          rollIdx += 1;
        }
        while (rollIdx < ((s32) (*((u8 *) (((char *) var_s4) + 0x12)))));
      }
      do { var_s4 += 0x14; } while (0);
      do { var_s6 += 0x14; } while (0);
      do { nextFrame += 1; } while (0);
      goto loop_3;
    }
    else
    {
      runningTotal += 0xA;
      goto done;
    }
  }
done:
  return (s16) runningTotal;
}

