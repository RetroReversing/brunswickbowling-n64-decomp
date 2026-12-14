#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8002C4E0(s32);
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 + arg1;
}

s16 func_8002CB54(s32 arg0_in, s32 arg1, s32 arg2, s32 arg3_in)
{
  s32 temp_a2;
  s32 temp_s0;
  s32 temp;
  s32 temp2;
  if (arg1 < 0xA)
  {
    temp = arg1 * 0x14;
    temp_s0 = temp;
    temp2 = inline_fn(temp_s0, 4);
    if (func_8002C4E0(inline_fn(arg0_in, temp2)) != 0)
    {
      temp_a2 = inline_fn(arg2, arg3_in);
      if (temp_a2 < ((s32) (*((u8 *) (((s8 *) inline_fn(arg0_in, temp_s0)) + 0x12)))))
      {
        return *((u8 *) (((s8 *) inline_fn(arg0_in, inline_fn(temp_a2, temp_s0))) + 0x13));
      }
      return func_8002CB54(arg0_in, inline_fn(arg1, 1), 0, arg3_in - 1);
    }
    if ((arg3_in == 0) && ((arg1 == 0) || (func_8002C4E0(inline_fn(arg0_in, temp_s0 - 0x10)) != 0)))
    {
      return 0xAU;
    }
    return 0U;
  }
  return 0U;
}


