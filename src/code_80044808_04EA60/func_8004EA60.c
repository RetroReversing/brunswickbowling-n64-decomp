#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 *func_8004F05C(s32, s32);
s32 func_8004F1B0(s32 *);
extern s32 *D_8009CFC0;
void func_8004EA60(s32 arg0)
{
  s32 *temp_v0;
  s32 flags;
  if (D_8009CFC0 != NULL)
  {
    func_8004F1B0(D_8009CFC0);
  }
  temp_v0 = func_8004F05C(arg0, 0);
  flags = *temp_v0;
  D_8009CFC0 = temp_v0;
  flags |= 6;
  *temp_v0 = flags;
}


