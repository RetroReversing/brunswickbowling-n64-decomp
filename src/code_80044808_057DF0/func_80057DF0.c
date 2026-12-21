#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s8 *writeUnsignedInBase(s32, s8 *);
inline static int isDecimalBase(s32 base)
{
  return base == 0xA;
}

/* Writes value as a NUL-terminated string in base 2..36 into buf and returns buf. A negative value in base 10 gets a leading '-'. An unsupported base writes an empty string. */
s8 *func_80057DF0(u32 value, s8 *buf, s32 base)
{
  s8 *digits;
  u32 magnitude;
  u32 negative;
  magnitude = value;
  if (((u32) (base - 2)) >= 0x23U)
  {
    *buf = 0;
  }
  else
  {
    negative = isDecimalBase(base) & (magnitude >> 0x1F);
    digits = buf;
    if (negative)
    {
      *buf = 0x2D;
      digits = buf + 1;
      magnitude = (u32) (-((s32) magnitude));
    }
    *writeUnsignedInBase((s32) magnitude, digits) = 0;
  }
  return buf;
}
