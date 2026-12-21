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

s32 layoutNameMenu(s32 *, s16, s16, s32);        /* extern */
s32 loadIndexedPair(s32 *, s32);              /* extern */
extern s32 scoreScreenObj;

/* When active, loads the object's name list and position, then lays out the name menu. */ void func_80013864(void *obj, s32 active) {
  s32 posX;
  s32 posY;
  s32 *nameList;
  if (active != 0)
  {
    nameList = (*(s32 **)((s8 *)obj + 0x20));
    posX = (*(s16 *)((s8 *)obj + 0x24));
    posY = (*(s16 *)((s8 *)obj + 0x26));
    loadIndexedPair(&scoreScreenObj, (*(s32 *)((s8 *)obj + 0x1C)));
    if (nameList != NULL)
    {
      if (*nameList == 0)
      {
        nameList = NULL;
      }
    }
    layoutNameMenu(nameList, posX, posY, (*(s32 *)((s8 *)obj + 0x40)));
  }
}


