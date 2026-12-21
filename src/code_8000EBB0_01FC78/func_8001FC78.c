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

s32 copyTileRun();
extern char D_80083980[];

/* Copies one 16-tile strip of a score cell from the score tile table into the layer on the given side; the cell's row picks the table entry. */ void func_8001FC78(s32 arg0, s16 side, s32 cell) {
    char *__base_D_80083980;
  s32 srcCol;
  void *entry;
  s32 row;
  srcCol = 0xD0;
  if (side == 0)
  {
    srcCol = 0xC0;
  }
  row = (s32) (cell << 0x10) >> 0x14;
  __base_D_80083980 = D_80083980;
 entry = (void *)((s32)((row * 8) + (side * 0x50) + (s32)__base_D_80083980));
  copyTileRun((*(s32 *)((s8 *)entry + 0)), 0, srcCol, (*(s32 *)((s8 *)entry + 4)), (cell & 0xF) * 0x10, 0x10);
}


