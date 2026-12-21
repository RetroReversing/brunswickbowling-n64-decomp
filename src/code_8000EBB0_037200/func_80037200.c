#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 getObjFlagBits();
/* Maps the sprite's 2-bit mode (bits 0x18) to a frame offset: mode 0 gives 0x10, mode 1 gives 0x100, and any other mode gives 0. */ s32 func_80037200(s32 sprite)
{
  s32 mode;
  u16 offset;
  do { mode = getObjFlagBits(sprite, 0x18) & 0xFFFF; } while (0);
  if (mode != 1)
  {
    offset = 0;
    if (mode < 2)
    {
      if (mode == 0)
      {
        return 0x10;
      }
    }
    return offset;
  }
  offset = 0x100;
  return offset;
}


