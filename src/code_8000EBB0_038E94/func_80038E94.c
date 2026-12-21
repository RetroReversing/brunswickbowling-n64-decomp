#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 fixedPointStep;
/* Decodes a 16-bit fixed-point value: bit 15 is the sign, bits 12-14 the integer part, and bits 0-11 the fraction (scaled by fixedPointStep). */ f32 func_80038E94(s32 packed)
{
  f32 value;
  s32 signBit;
  f32 fraction;
  fraction = (f32) (((f64) ((f32) (packed & 0xFFF))) * fixedPointStep);
  value = (((f32) (((unsigned short) ((u32) (packed & 0x7000))) >> 0xC)));
  value += (fraction);
  signBit = packed & 0x8000;
  if (signBit)
  {
    value = -value;
  }
  return value;
}


