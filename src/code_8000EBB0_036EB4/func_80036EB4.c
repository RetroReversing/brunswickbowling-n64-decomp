#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 & arg1;
}

void func_80036EB4(s32 arg0, u16 *arg1, s32 arg2)
{
  s32 var_t0;
  char *var_a3;
  u32 temp_v1;
  u32 temp_a0;
  u32 temp_v0;
  u32 temp_low;
  var_a3 = (char *)arg1;
  var_t0 = 0;
  if (arg2 > 0)
  {
    do
    {
      temp_low = *((u16 *)var_a3);
      var_t0 += 1;
      temp_v1 = inline_fn(temp_low, 0xFFFF);
      temp_a0 = temp_v1 >> 0xB;
      temp_v0 = temp_v1 << 0xA;
      temp_low = inline_fn(temp_low, 1);
      temp_v0 = inline_fn(temp_v0, 0xF800);
      temp_v1 = inline_fn(temp_v1, 0x7C0);
      *((u16 *)var_a3) = (((temp_v0 | temp_v1) | (temp_a0 * 2)) | temp_low);
      var_a3 += 2;
    }
    while (var_t0 < arg2);
  }
}

