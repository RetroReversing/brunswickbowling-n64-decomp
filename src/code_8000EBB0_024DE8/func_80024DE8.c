#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resetPlayerTables(s32);
void unlinkMatchListNode(void *);
s32 setActiveItem(s32 *, s32);
s32 placeCountTile(s32 *, s32);
s32 setActiveListItem(s32 *, s32);
s32 enterNextScreen(s32 *, s32);
extern s32 D_80082760;
extern s32 blinkListHead;
extern s32 D_8008ABE0;
extern s32 matchModeState;
extern s32 D_8008E9CC;
extern volatile unsigned long blinkTimer;
extern s16 blinkValue;
typedef struct 
{
  char pad0[0x14];
  s32 m14;
} Rec_func_80024DE8_D_8008BA90;
extern Rec_func_80024DE8_D_8008BA90 gameState;
inline static int inline_fn()
{
  return -0xA0;
}

/* Resets the match session: when restoreTimer is set, copies the saved timer into blinkTimer, then clears the match lists and reset values. */ void func_80024DE8(void *state, s32 restoreTimer)
{
  s32 savedTimer;
  D_8008E9CC = 0;
  if (restoreTimer != 0)
  {
    unlinkMatchListNode(state);
    savedTimer = gameState.m14;
    gameState.m14 = 0;
    blinkTimer = savedTimer;
  }
  if (D_80082760 != 0)
  {
    resetPlayerTables(0);
  }
  enterNextScreen(&gameState, 0);
  setActiveItem(&blinkListHead, 0);
  setActiveListItem(&matchModeState, 0);
  blinkValue = inline_fn();
  placeCountTile(&D_8008ABE0, -0xA0);
}


