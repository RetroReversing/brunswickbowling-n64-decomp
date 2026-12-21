#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 sendDebugString();
inline static int isNonNul(s8 c)
{
  return c != 0;
}

/* Returns the last character of a NUL-terminated string (0 if empty), after sendDebugString has been called with it. */
s32 findStringLastChar(u8 *str)
{
  u64 scratch;
  s32 last;
  s8 ch;
  u8 *cur;
  unsigned int first;
  cur = str;
  sendDebugString();
  last = 0;
  first = *cur;
  if (isNonNul(first))
  {
    s8 next;
    ch = first;
    loop_goto_1:
    {
      last = ch;
      cur += 1;
      ch = *cur;
    }

    next = (s8) (*cur);
    if (isNonNul(next))
    {
      goto loop_goto_1;
    }
  }
  return last;
}

