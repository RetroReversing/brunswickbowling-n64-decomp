#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define WORD(p) (*(s32 *)(p))
#define FLD(p, o) (*(s32 *)((char *)(p) + (o)))
#define BYTE(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define HALF(p, o) (*(s16 *)((char *)(p) + (o)))
s32 func_8000EC00();
s32 func_800149E4();
s32 blinkListProcess();
s32 listInsertAfter();
s32 finishPendingVoice();
s32 setRandomSeed();
s32 placeCountTile();
s32 func_80032744();
s32 func_80032870();
s32 copyTileRun();
s32 func_8003AEBC();
s32 func_800452EC();
extern s32 currentPlayer;
extern char playerNameTable[];
extern char blinkListHead[];
extern char pendingVoice[];
extern char D_8008ABE0[];
extern char D_8008B470[];
extern char D_8008BA48[];
extern char D_8008BA50[];
extern char D_8008BA58[];
extern char D_8008BA60[];
extern char D_8008BA68[];
extern char D_8008BA70[];
extern char D_8008BA78[];
extern char D_8008BA80[];
extern char D_8008BA88[];
extern char gameState[];
extern char hudRec[];
extern s16 blinkValue;
extern s32 D_80092524;
extern s32 D_800925F0;
extern s32 blinkActive;
extern s32 D_80092788;
typedef struct 
{
  void *p;
  s32 pad;
} Slot;
inline static char *inline_fn(char *arg0)
{
  return (char *) arg0;
}


void func_800330A4(void *arg0)
{
  Slot slot[5];
  void *sp40;
  void *t;
  char *q;
  char *b;
  char *c;
  s32 on;
  *((void ***) (((char *) (*((void **) arg0))) + 4)) = *((void ***) (inline_fn(arg0) + 4));
  *((void **) (*((void ***) (inline_fn(arg0) + 4)))) = *((void **) arg0);
  t = *((void **) (inline_fn(arg0) + 0x14));
  q = gameState;
  sp40 = q;
  sp40 = ((char *) sp40) + 8;
  slot[1].p = t; slot[4].p = t; slot[3].p = t;
  listInsertAfter(t, &sp40);
  slot[2].p = slot[3].p;
  slot[0].p = slot[1].p;
  copyTileRun(WORD(D_8008BA48), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA48) + 5)), 4);
  copyTileRun(WORD(D_8008BA50), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA50) + 5)), 4);
  copyTileRun(WORD(D_8008BA58), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA58) + 5)), 4);
  copyTileRun(WORD(D_8008BA60), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA60) + 5)), 4);
  copyTileRun(WORD(D_8008BA68), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA68) + 5)), 4);
  copyTileRun(WORD(D_8008BA70), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA70) + 5)), 4);
  copyTileRun(WORD(D_8008BA78), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA78) + 5)), 4);
  copyTileRun(WORD(D_8008BA80), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA80) + 5)), 4);
  copyTileRun(WORD(D_8008BA80), 0, 1, 0, *((unsigned char *) (((char *) D_8008BA80) + 6)), 4);
  copyTileRun(WORD(D_8008BA88), 0, 1, 0, *((unsigned char *) (inline_fn(D_8008BA88) + 5)), 4);
  func_8003AEBC(*((unsigned char *) (((char *) (*((s32 *) (inline_fn(playerNameTable) + (currentPlayer * 4))))) + 0x1F)));
  b = D_8008B470;
  setRandomSeed(*((s16 *) (((char *) b) + 0x35C)));
  func_8000EC00(*((s16 *) (inline_fn(b) + 0x35E)), 1);
  c = blinkListHead;
  func_8000EC00(*((s16 *) (((char *) c) + 0x5AE)), 1);
  on = 1;
  func_80032870(arg0);
  func_80032744(arg0, 0, 0);
  if ((*((s32 *) (inline_fn(arg0) + 0x320))) != 0)
  {
    D_80092524 = on; D_800925F0 = on;
  }
  if ((*((s32 *) (inline_fn(arg0) + 0x324))) == 0)
  {
    D_80092788 = 0;
  }
  if ((*((s32 *) (((char *) arg0) + 0x328))) == 0)
  {
    blinkActive = 0;
  }
  if ((*((s32 *) (inline_fn(arg0) + 0x32C))) != 0)
  {
    func_800452EC(hudRec);
  }
  func_800149E4(*((s32 *) (inline_fn(arg0) + 0x18)));
  {
    s32 v = *((s16 *) (((char *) arg0) + 0x2F8));
    blinkValue = v;
    placeCountTile(D_8008ABE0, v);
  }
  finishPendingVoice(pendingVoice, 1);
  blinkListProcess(blinkListHead);
}


