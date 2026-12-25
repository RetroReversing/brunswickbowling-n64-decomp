#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 slotNextTable[];
extern u8 slotCycleIndex[];

/* Recomputes the slot cycle table around the menu's selected slot. Slot 0 resets the table to its default order; otherwise the entries after the selection move forward and the entries before it move back. */
void func_80029C2C(void *menu)
{
  s32 idx;
  s32 old;
  s32 candidate;

  if (*(s32 *)((u8 *)menu + 0x40) == 0) {
    slotNextTable[0] = 0;
    slotNextTable[1] = 1;
    slotNextTable[2] = 3;
    slotNextTable[3] = 6;
    return;
  }
  for (idx = slotCycleIndex[*(s32 *)((u8 *)menu + 0x40)] + 1; idx < 4; idx++) {
    old = slotNextTable[idx];
    candidate = slotNextTable[idx - 1] + idx;
    if (candidate >= old) {
      slotNextTable[idx] = candidate;
    } else {
      slotNextTable[idx] = candidate + 1;
    }
  }
  for (idx = slotCycleIndex[*(s32 *)((u8 *)menu + 0x40)] - 1; idx > 0; idx--) {
    if (slotNextTable[idx] < slotNextTable[idx + 1] - idx - 1) {
      slotNextTable[idx] = slotNextTable[idx + 1] - idx - 2;
    }
    if (slotNextTable[idx + 1] - idx - 1 < slotNextTable[idx]) {
      slotNextTable[idx] = slotNextTable[idx + 1] - idx - 1;
    }
  }
}
