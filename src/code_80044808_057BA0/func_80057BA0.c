#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef long long DI;
typedef unsigned long long UDI;
s32 compareInt64(DI, DI);
f64 int64ToDouble(DI);
/* Converts a double to an unsigned 32.32 fixed-point value: the integer part goes in the high word and the rounded fraction in the low word. Negative input returns 0. */ UDI func_80057BA0(f64 value)
{
  f64 scaled;
  UDI result;

  if (value < 0)
    return 0;
  scaled = value / (((UDI) 1) << 32);
  result = (u32) scaled;
  result <<= 32;
  value -= (f64) result;
  if (value < 0)
    result -= (u32) (-value);
  else
    result += (u32) value;
  return result;
}

