#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 & arg1;
}

/* Rotates the channel fields of each 16-bit pixel in the array: the top 5 bits move down one place, the low fields move up, and the middle field and low bit stay. The first argument is unused. */
void func_80036EB4(s32 unused, u16 *pixels, s32 count)
{
  s32 i;
  char *pixel;
  u32 top;
  u32 shifted;
  u32 low;
  u32 bits;
  pixel = (char *)pixels;
  i = 0;
  if (count > 0)
  {
    do
    {
      low = *((u16 *)pixel);
      i += 1;
      bits = inline_fn(low, 0xFFFF);
      top = bits >> 0xB;
      shifted = bits << 0xA;
      low = inline_fn(low, 1);
      shifted = inline_fn(shifted, 0xF800);
      bits = inline_fn(bits, 0x7C0);
      *((u16 *)pixel) = (((shifted | bits) | (top * 2)) | low);
      pixel += 2;
    }
    while (i < count);
  }
}

