#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 f64CrossScale;
extern char frameRecs[];
/* Moves frameRecs[index] by delta and adds the scaled cross product of axis and delta
 * to the record's angular accumulator. */
void func_8001092C(s32 index, void *axis, void *delta)
{
  f64 cross[3];
  char *recs;
  void *rec;
  cross[0] = (*((f64 *) (((s8 *) axis) + 8))) * (*((f64 *) (((s8 *) delta) + 0x10))) - (*((f64 *) (((s8 *) axis) + 0x10))) * (*((f64 *) (((s8 *) delta) + 8)));
  cross[1] = (*((f64 *) (((s8 *) axis) + 0x10))) * (*((f64 *) (((s8 *) delta) + 0))) - (*((f64 *) (((s8 *) axis) + 0))) * (*((f64 *) (((s8 *) delta) + 0x10)));
  cross[2] = (*((f64 *) (((s8 *) axis) + 0))) * (*((f64 *) (((s8 *) delta) + 8))) - (*((f64 *) (((s8 *) axis) + 8))) * (*((f64 *) (((s8 *) delta) + 0)));
  recs = frameRecs;
  rec = (index * 0xC8) + recs;
  *((f64 *) (((s8 *) rec) + 0x68)) += cross[0] * f64CrossScale;
  *((f64 *) (((s8 *) rec) + 0x70)) += cross[1] * f64CrossScale;
  *((f64 *) (((s8 *) rec) + 0x78)) += cross[2] * f64CrossScale;
  *((f64 *) (((s8 *) rec) + 0x50)) += *((f64 *) (((s8 *) delta) + 0));
  *((f64 *) (((s8 *) rec) + 0x58)) += *((f64 *) (((s8 *) delta) + 8));
  *((f64 *) (((s8 *) rec) + 0x60)) += *((f64 *) (((s8 *) delta) + 0x10));
}
