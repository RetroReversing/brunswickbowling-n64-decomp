#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void setRowIndex();
void placeAndQueueDrawRecord();
typedef struct { void *row; s32 idx; } SlotA;
typedef struct { char pad[0x24]; s16 x[2]; } ObjA;
extern SlotA D_80083980[2][10];
extern char D_8008C050[];
extern char D_8008C090[];

void func_8001FE40(ObjA *arg0)
{
  s32 i, j;
  s32 x, step;
  s16 y;
  i = 0;
  while (1) {
    if (i >= 2) break;
    y = 0xD9;
    if (i == 0) {
      y = 0xCA;
      x = arg0->x[0];
      step = 0x20;
    } else {
      step = -0x20;
      x = arg0->x[i] + 0x120;
    }
    for (j = 0; j < 10; j++) {
      setRowIndex(D_80083980[i][j].row, D_80083980[i][j].idx);
      placeAndQueueDrawRecord(D_80083980[i][j].row, (s16) x, y, 1);
      x += step;
    }
    i++;
  }
  placeAndQueueDrawRecord(D_8008C050, (s16) (arg0->x[0] + 0x1E), 0xCC, 0);
  placeAndQueueDrawRecord(D_8008C090, (s16) (arg0->x[1] + 0xA0), 0xDB, 0);
}

