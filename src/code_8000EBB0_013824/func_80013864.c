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

s32 func_80025484(s32 *, s16, s16, s32);        /* extern */
s32 func_8003E500(s32 *, s32);              /* extern */
extern s32 D_80083AF0;

void func_80013864(void *arg0, s32 arg1) {
  s32 temp_s2;
  s32 temp_s3;
  s32 *var_s0;
  if (arg1 != 0)
  {
    var_s0 = (*(s32 **)((s8 *)arg0 + 0x20));
    temp_s2 = (*(s16 *)((s8 *)arg0 + 0x24));
    temp_s3 = (*(s16 *)((s8 *)arg0 + 0x26));
    func_8003E500(&D_80083AF0, (*(s32 *)((s8 *)arg0 + 0x1C)));
    if (var_s0 != NULL)
    {
      if (*var_s0 == 0)
      {
        var_s0 = NULL;
      }
    }
    func_80025484(var_s0, temp_s2, temp_s3, (*(s32 *)((s8 *)arg0 + 0x40)));
  }
}


