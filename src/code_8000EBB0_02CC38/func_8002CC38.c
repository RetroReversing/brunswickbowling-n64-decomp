#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8002C4E0(void *);
s16 func_8002CB54(s32, s32, s32, s32);
s16 func_8002CC38(void *arg0, s32 arg1)
{
  u32 requested_offset;
  s32 var_a3;
  s32 var_a3_b1;
  s32 temp_a1;
  s32 var_s1;
  s32 var_s3;
  u32 var_s6;
  s32 var_v0_2;
  u16 var_s0;
  u16 var_s2;
  u8 temp_v1;
  void *temp_v0_2;
  void *var_s4;
  temp_a1 = *((s32 *) (((char *) arg0) + 0xD0));
  if (temp_a1 >= arg1)
  {
    return *((s16 *) (((char *) ((arg1 * 0x14) + arg0)) + 8));
  }
  var_s2 = *((u16 *) (((char *) ((temp_a1 * 0x14) + arg0)) + 8));
  var_s3 = temp_a1 + 1;
  requested_offset = (u32) arg1 * 0x14U + 4U;
  
  var_s4 = (void *) ((u32) var_s3 * 20U + (u32) arg0);
  var_s6 = (u32) var_s3 * 20U;
  loop_3:
  if (arg1 < var_s3)
    goto done;
  {
    if (func_8002C4E0((void *) ((u32) arg0 + requested_offset)) != 0)
    {
      /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
      if ((*((u8 *) (((char *) var_s4) + 0x12))) != 0)
      {
        do
        {
          var_v0_2 = var_s1 + var_s6;
          temp_v0_2 = (void *) ((u32) arg0 + (u32) var_v0_2);
          var_s0 = var_s2 + (*((u8 *) (((char *) temp_v0_2) + 0x13)));
 do { temp_v1 = *((u8 *) (((char *) temp_v0_2) + 0xA)); var_s2 = var_s0; } while (0);
          if (temp_v1 & 2)
          {
            var_a3 = 2;
            var_s0 += func_8002CB54((s32) arg0, var_s3, var_s1, 1);
            var_s2 = var_s0 + func_8002CB54((s32) arg0, var_s3, var_s1, var_a3);
          }
          else
            if (temp_v1 & 4)
          {
            var_a3_b1 = 1;
            var_s2 = var_s0 + func_8002CB54((s32) arg0, var_s3, var_s1, (unsigned char) var_a3_b1);
          }
          var_s1 += 1;
        }
        while (var_s1 < ((s32) (*((u8 *) (((char *) var_s4) + 0x12)))));
      }
      do { var_s4 += 0x14; } while (0);
      do { var_s6 += 0x14; } while (0);
      do { var_s3 += 1; } while (0);
      goto loop_3;
    }
    else
    {
      var_s2 += 0xA;
      goto done;
    }
  }
done:
  return (s16) var_s2;
}

