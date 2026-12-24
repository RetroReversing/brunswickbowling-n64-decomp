#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 slotNextTable[];
extern u8 slotCycleIndex[];

void func_80029C2C(void *arg0)
{
  s32 i;
  s32 n;
  s32 t;

  if (*(s32 *)((u8 *)arg0 + 0x40) == 0) {
    slotNextTable[0] = 0;
    slotNextTable[1] = 1;
    slotNextTable[2] = 3;
    slotNextTable[3] = 6;
    return;
  }
  for (i = slotCycleIndex[*(s32 *)((u8 *)arg0 + 0x40)] + 1; i < 4; i++) {
    n = slotNextTable[i];
    t = slotNextTable[i - 1] + i;
    if (t >= n) {
      slotNextTable[i] = t;
    } else {
      slotNextTable[i] = t + 1;
    }
  }
  for (i = slotCycleIndex[*(s32 *)((u8 *)arg0 + 0x40)] - 1; i > 0; i--) {
    if (slotNextTable[i] < slotNextTable[i + 1] - i - 1) {
      slotNextTable[i] = slotNextTable[i + 1] - i - 2;
    }
    if (slotNextTable[i + 1] - i - 1 < slotNextTable[i]) {
      slotNextTable[i] = slotNextTable[i + 1] - i - 1;
    }
  }
}

