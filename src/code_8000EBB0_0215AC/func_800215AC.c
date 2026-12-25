#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 streamBowler();
void packPlayerRecord(void *, void *, s32);
s32 streamBowlerRecord();
s32 streamBowlerStats();
s32 serializeSaveRecord();
extern s32 playerRecCount;
extern char playerRecs[];
extern s32 currentPlayer;
extern char playerNames[];
extern s32 D_80082760;
extern char D_8008AD1C[];
extern char D_8008AD48[];
extern char D_8008AE7C[];
extern char matchModeState[];
typedef struct 
{
  void *m0;
  s32 m4;
  s32 m8;
  char padC[0x1F6];
  u8 m202;
} Rec_func_800215AC_arg0;
typedef struct 
{
  char pad0[0x48];
  void *m48;
  void *m4C;
  void *m50;
} Rec_func_800215AC_D_8007F618;
typedef struct 
{
  char pad0[0x48];
  void *m48;
  s32 m4C;
  void *m50;
} Rec_func_800215AC_temp_a1;
inline static void *inline_fn(int arg0)
{
  return (void *) arg0;
}

/* Streams the saved player records and stats out of the save buffer: three player slots when the save flag is set, otherwise one record per pak slot, then all bowler records and stats. */ void func_800215AC(void *arg0)
{
  u8 *__base_D_8007DA48;
  u8 *__repair_phase___base_D_8007DA48;
  s32 __index_D_8007DA48;
  s32 *temp_a1;
  char *var_s1_2;
  char *var_s1_3;
  s32 temp_a2;
  s32 temp_fp;
  s32 temp_v1;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s0_2_entry;
  s32 var_s1;
  s32 var_v0;
  s32 var_v0_2;
  void *temp_v0;
  void *temp_v0_1;
  void *temp;
  void *temp2;
  __base_D_8007DA48 = 0;
  temp_fp = currentPlayer;
  if (((Rec_func_800215AC_arg0 *) arg0)->m8 != 0)
  {
    var_s0_2_entry = D_80082760;
  }
  else
  {
    var_s0_2_entry = (s32) ((Rec_func_800215AC_arg0 *) arg0)->m202;
  }
  if (var_s0_2_entry != 0)
  {
    s32 __block_temp_v1;
    ((Rec_func_800215AC_D_8007F618 *) playerNames)->m50 = D_8008AD48;
    ((Rec_func_800215AC_D_8007F618 *) playerNames)->m4C = D_8008AD1C;
    currentPlayer = 0;
    ((Rec_func_800215AC_D_8007F618 *) playerNames)->m48 = D_8008AE7C;
    var_s0 = 0;
    for (;;)
    {
      if (var_s0 < 3)
      {
        temp_v0 = arg0;
        temp_v0_1 = (void *) ((var_s0 * 80) + ((s32) temp_v0));
        temp_v0_1 += 0x20;
        ((Rec_func_800215AC_arg0 *) arg0)->m0 = temp_v0_1;
        ((Rec_func_800215AC_arg0 *) arg0)->m4 = 8;
        __index_D_8007DA48 = currentPlayer * 0x1C4;
        __repair_phase___base_D_8007DA48 = playerRecs;
        streamBowler(__repair_phase___base_D_8007DA48 + __index_D_8007DA48, playerNames, var_s0);
        var_s0 += 1;
        continue;
      }
      break;
    }

    packPlayerRecord(playerNames, playerRecs, 1);
  }
  else
  {
    currentPlayer = 0;
    while (1)
    {
      if (currentPlayer < playerRecCount)
      {
        temp2 = (void *) ((currentPlayer * 0x50) + ((s32) arg0));
        temp_v0 = (void *) temp2; temp_v0 = (void *) (((char *) temp_v0) + ((s32) 0x20));
        temp_a1 = (currentPlayer * 0x5C) + playerNames;
        temp_v1 = currentPlayer * 0x2C;
        ((Rec_func_800215AC_temp_a1 *) temp_a1)->m50 = (void *) (temp_v1 + D_8008AD48);
        ((Rec_func_800215AC_temp_a1 *) temp_a1)->m4C = 0;
        ((Rec_func_800215AC_temp_a1 *) temp_a1)->m48 = (void *) (temp_v1 + D_8008AE7C);
        ((Rec_func_800215AC_arg0 *) arg0)->m0 = temp_v0;
        ((Rec_func_800215AC_arg0 *) arg0)->m4 = 8;
        streamBowler((currentPlayer * 0x1C4) + playerRecs, temp_a1, 2, temp_v0);
        ((Rec_func_800215AC_arg0 *) arg0)->m4 = 8;
        ((Rec_func_800215AC_arg0 *) arg0)->m0 = inline_fn(((currentPlayer * 0x50) + ((s32) arg0)) + 0x12BC);
        streamBowler((currentPlayer * 0x1C4) + playerRecs, (currentPlayer * 0x5C) + playerNames, 2);
        packPlayerRecord((currentPlayer * 0x5C) + playerNames, (currentPlayer * 0x1C4) + playerRecs, 1);
        currentPlayer += 1;
      }
      else
      {
        break;
      }
    }

  }
  ((Rec_func_800215AC_arg0 *) arg0)->m0 = (void *) (arg0 + 0x200);
  ((Rec_func_800215AC_arg0 *) arg0)->m4 = 8;
  serializeSaveRecord(matchModeState);
  do
  {
    var_s0_2 = 0;
  }
  while (0);
  var_s1_2 = playerNames;
  do
  {
    streamBowlerRecord(var_s1_2);
    var_s0_2 += 1;
    var_s1_2 += 0x5C;
  }
  while (var_s0_2 < 0x64);
  do
  {
    var_s0_2 = 0;
  }
  while (0);
  var_s1_3 = D_8008AE7C;
  do
  {
    streamBowlerStats(var_s1_3);
    var_s0_2 += 1;
    var_s1_3 += 0x2C;
  }
  while (var_s0_2 < 7);
  currentPlayer = temp_fp;
}


