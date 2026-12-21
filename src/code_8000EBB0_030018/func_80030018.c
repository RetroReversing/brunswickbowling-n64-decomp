#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resolveTiebreakRolls();
extern char playerNames[];
extern char playerOrder[];
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Starts a tiebreak when the last two players in the order are both pending with no score. */
void func_80030018(void *match, u8 unusedArg, s32 *unusedPtr)
{
  char *__repair_addr;
  s32 needsTiebreak;
  u8 numPlayers;
  void *secondLastRec;
  void *lastRec;
  {
    numPlayers = unusedArg;
  }
  needsTiebreak = 0;
  if ((*((s32 *) (((char *) match) + 0x44))) >= 6)
  {
    numPlayers = *((u8 *) (((char *) match) + 0x48));
    {
      __repair_addr = (char *) (numPlayers + playerOrder);
      secondLastRec = ((*((u8 *) (((char *) __repair_addr) + (-2)))) * 0x5C) + playerNames;
    }
    if ((((*((u8 *) (((char *) secondLastRec) + 0x18))) ^ 2) == 0) && ((*((s32 *) (((char *) secondLastRec) + 0x28))) == 0))
    {
      {
        lastRec = ((*((u8 *) (((char *) (numPlayers + playerOrder)) + inline_fn(1)))) * 0x5C) + playerNames;
      }
      if (((*((u8 *) (((char *) lastRec) + 0x18))) ^ 2) == 0)
      {
        needsTiebreak = (*((s32 *) (((char *) lastRec) + 0x28))) == 0;
      }
    }
  }
  if (needsTiebreak != 0)
  {
    resolveTiebreakRolls(match);
  }
}
