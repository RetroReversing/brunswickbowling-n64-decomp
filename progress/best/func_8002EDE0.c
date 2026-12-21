extern int statsEnabled;
extern int rosterInitialized;
extern int tvRoundCounter;
extern int D_8008903C;
extern int D_80083BB0;
s32 recordScoreEvent();
s32 func_80020178();
s32 clearActiveEntry();
s32 initPlayerBlock();
s32 func_80030EF8();
s32 setActiveListItem();
s32 isPlayerIdFree();
s32 anyPlayerMatchesGroup();
s32 awardPlacePoints();
extern s32 D_8007D704;
extern u8 playerCount[];
extern void *playerNameTable;
extern char saveStream[];
extern s32 tallyDisabled;
extern s32 playerPinRecords;
extern char D_8008B110[];
extern char matchModeState[];
inline static int inline_fn(s32 arg0)
{
  return arg0 == 0;
}

void func_8002EDE0(void *arg0)
{
    __typeof__(statsEnabled) mode;
    int *hoist_D_8008B3E8;
  int pad;
  s32 *var_a1;
  int temp_s2 ;
  int temp_s2_2 ;
  int var_a3 ;
  int var_a3_2 ;
  s32 var_a0;
  s32 var_s1;
  s32 var_s1_2;
  s32 var_v1;
  s32 var_v1_2;
  void **temp_v1;
  void **temp_v1_2;
  void **temp_v1_3;
  void **temp_v1_4;
  void **var_s0;
  void **var_s0_2;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
    void **__base_D_80081AD0;

    { long long phantom_wide = pad; }
    __base_D_80081AD0 = &playerNameTable;
  var_a1 = matchModeState;
  do { do { mode = statsEnabled; } while (0); } while (0);
  if (mode != 0)
  {
    s32 var_s1_2_arm;
    s32 var_s1_arm;
    var_s1_arm = 0;
    if (rosterInitialized != 0)
    {
      clearActiveEntry();
      var_a0 = 0;
    }
    else
    {
      var_s0 = __base_D_80081AD0;
      hoist_D_8008B3E8 = &tvRoundCounter;
      while (1) {
          if (var_s1_arm < (*((s32 *) playerCount))) {
              temp_v1 = *((void ***) (((char *) (*var_s0)) + 0x44));
              temp_v0 = *temp_v1;
              __repair_rows:
              {
                var_s1_2_arm = (s16) (*((s16 *) (((char *) (*((void *(**)(void *, s32)) (((char *) temp_v0) + 0x44)))(temp_v1 + (*((s16 *) (((char *) temp_v0) + 0x40))), 9)) + 4)));
              }

              if (0)
              {
                goto __repair_rows;
              }
              var_a3 = -1;
              if ((*((s32 *) playerCount)) >= 2)
              {
                temp_v1_2 = *((void ***) (((char *) (__base_D_80081AD0)[var_s1_arm == 0]) + 0x44));
                temp_v0_2 = *temp_v1_2;
                var_a3 = *((s16 *) (((char *) (*((void *(**)(void *, s32)) (((char *) temp_v0_2) + 0x44)))(temp_v1_2 + (*((s16 *) (((char *) temp_v0_2) + 0x40))), 9)) + 4));
              }
              if ((*(hoist_D_8008B3E8)) < 4)
              {
                var_a3 = -1;
              }
              temp_a0 = *var_s0;
              var_s0 += 1;
              var_s1_arm += 1;
              /*__repair_pointer_balance*/if ((unsigned long)hoist_D_8008B3E8 & 0x100) {
recordScoreEvent(temp_a0, *(hoist_D_8008B3E8), var_s1_2_arm, var_a3);
} else {
recordScoreEvent(temp_a0, *(hoist_D_8008B3E8), var_s1_2_arm, var_a3);
}
          } else {
              break;
          }
      }

      initPlayerBlock(saveStream);
      var_a0 = 0;
    }
    if ((*(hoist_D_8008B3E8)) == 9)
    {
      var_a0 = isPlayerIdFree(matchModeState) != 0;
    }
    if (var_a0 != 0)
    {
      awardPlacePoints(arg0);
    } else if (anyPlayerMatchesGroup(matchModeState) != 0)
    {
      func_80030EF8(matchModeState);
      return;
    }
    setActiveListItem(matchModeState, D_8008B110);
    return;
  }
  var_v1 = 0;
  if (inline_fn(playerPinRecords))
  {
    var_v1 = inline_fn(tallyDisabled);
  }
  var_s1_2 = 0;
  if (var_v1 != 0)
  {
    var_s0_2 = __base_D_80081AD0;
    while (1) {
        var_a1 = (s32 *) 9;
        if (var_s1_2 < (*((s32 *) playerCount))) {
            temp_v1_3 = *((void ***) (((char *) (*var_s0_2)) + 0x44));
            temp_v0_3 = *temp_v1_3;
            var_s1 = (s16) (*((s16 *) (((char *) (*((void *(**)(void *, s32)) (((char *) temp_v0_3) + 0x44)))(temp_v1_3 + (*((s16 *) (((char *) temp_v0_3) + 0x40))), 9)) + 4)));
            var_a3_2 = -1;
            if ((*((s32 *) playerCount)) >= 2)
            {
              temp_v1_4 = *((void ***) (((char *) (__base_D_80081AD0)[inline_fn(var_s1_2)]) + 0x44));
              temp_v0_4 = *temp_v1_4;
              var_a3_2 = *((s16 *) (((char *) (*((void *(**)(void *, s32)) (((char *) temp_v0_4) + 0x44)))(temp_v1_4 + (*((s16 *) (((char *) temp_v0_4) + 0x40))), 9)) + 4));
            }
            if (((*(hoist_D_8008B3E8)) < 4) < 4)
            {
              var_a3_2 = -1;
            }
            temp_a0_2 = *var_s0_2;
            var_s0_2 += 4;
            recordScoreEvent(temp_a0_2, *(hoist_D_8008B3E8), var_s1, var_a3_2);
            var_s1_2 += 1;
        } else {
            break;
        }
    }
  }
  var_v1_2 = 0;
  if ((playerPinRecords != 0) || inline_fn(tallyDisabled))
  {
    var_v1_2 = 1;
  }
  if (var_v1_2 != 0)
  {
    if (inline_fn(D_8007D704))
    {
      
      D_80083BB0 = 1;
      { char *base = (char *)&saveStream; *(int *)(base + 0x5494) = 0; func_80020178(base); }
    }
  }
  *((s32 *) (((char *) arg0) + 0x14)) = 1;
}

