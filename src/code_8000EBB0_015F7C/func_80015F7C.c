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

s32 trimTextToWidth(s32, void *, u16);            /* extern */
s32 stringLength(void *);                          /* extern */

/* Text object helper: if width is negative it uses the current string length. Pads the string with spaces up to pos, sets character ch at pos, terminates it, and refreshes the text. */ void func_80015F7C(void *textObj, s8 ch, s32 width) {
  s32 pos;
  s32 space;
  s32 i;
  void *text;
  pos = width;
  if (pos < 0)
  {
    pos = stringLength(textObj + 8);
  }
  loop_goto_1:
  {
    text = textObj + 8;
  }
  if (0)
  {
      goto loop_goto_1;
  }
  if (pos < ((*(u16 *)((s8 *)textObj + 0x10A)) - 1))
  {
    if (stringLength(text) < pos)
    {
      i = stringLength(text);
      if (i < pos)
      {
        space = 0x20;
        do
        {
          (*(s8 *)((s8 *)(textObj + i) + 8)) = space;
          i += 1;
        }
        while (i < pos);
      }
      (*(s8 *)((s8 *)(textObj + pos) + 8)) = ch;
    }
    else
    {
      (*(s8 *)((s8 *)(textObj + pos) + 8)) = ch;
    }
    (*(s8 *)((s8 *)(pos + (s32)textObj) + 9)) = 0;
    trimTextToWidth((*(s32 *)((s8 *)textObj + 4)), textObj + 8, (*(u16 *)((s8 *)textObj + 0x108)));
  }
}


