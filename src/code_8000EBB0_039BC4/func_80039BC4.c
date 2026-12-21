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

/* Returns the pixel width of a zero-terminated string, using each glyph's advance from the font table; codes below 8 count as a fixed 26-pixel gap. */ s32 func_80039BC4(s32 *font, u8 *text) {
  s32 width;
  u8 *cursor;
  s32 code;
  cursor = text;
  width = 0;
  loop_1:
  if ((*cursor) != 0)
  {
    code = (s32) (*cursor);
    if ((code < 8) && ((*cursor) != 0))
    {
      width += 0x1A;
    }
    else
    {
      width += M2C_FIELD(((((*cursor - 0x20) & 0xFF) * 8) + *font), u8 *, 3);
    }
    cursor += 1;
    goto loop_1;
  }
  return width;
}


