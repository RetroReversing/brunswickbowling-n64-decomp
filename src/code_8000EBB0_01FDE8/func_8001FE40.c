#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void setRowIndex();
void placeAndQueueDrawRecord();
typedef struct { void *row; s32 idx; } SlotA;
typedef struct { char pad[0x24]; s16 x[2]; } ScoreboardObj;
extern SlotA D_80083980[2][10];
extern char D_8008C050[];
extern char D_8008C090[];

/* Lays out the scoreboard: ten frame cells per side (side 0 runs left to right, side 1 right to left), then the two row labels. Each cell is queued for drawing. */
void func_8001FE40(ScoreboardObj *board)
{
  s32 side, frame;
  s32 cellX, cellStep;
  s16 cellY;
  side = 0;
  while (1) {
    if (side >= 2) break;
    cellY = 0xD9;
    if (side == 0) {
      cellY = 0xCA;
      cellX = board->x[0];
      cellStep = 0x20;
    } else {
      cellStep = -0x20;
      cellX = board->x[side] + 0x120;
    }
    for (frame = 0; frame < 10; frame++) {
      setRowIndex(D_80083980[side][frame].row, D_80083980[side][frame].idx);
      placeAndQueueDrawRecord(D_80083980[side][frame].row, (s16) cellX, cellY, 1);
      cellX += cellStep;
    }
    side++;
  }
  placeAndQueueDrawRecord(D_8008C050, (s16) (board->x[0] + 0x1E), 0xCC, 0);
  placeAndQueueDrawRecord(D_8008C090, (s16) (board->x[1] + 0xA0), 0xDB, 0);
}

