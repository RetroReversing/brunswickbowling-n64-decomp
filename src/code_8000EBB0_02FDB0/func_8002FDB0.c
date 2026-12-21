#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK placePointTable;

/* Returns the points for a finishing place (0-based), taken from placePointTable for the first seven places, then a falling formula to zero, scaled by scale / 10000. */ s32 func_8002FDB0(s32 place, s32 scale) {
  s32 points ;
  if (place >= 0x37)
  {
    points = 0;
  }
  else
  {
    if (place >= 0x18)
    {
      points = 0x82 - ((place - 0x19) * 4);
    }
    else
    {
      if (place >= 7)
      {
        points = 0xE6 - ((place - 7) * 5);
      }
      else
      {
        points = *(u16 *) ((u8 *) (&placePointTable) + (place * 2));
      }
    }
  }
  return (points * scale) / 10000;
}


