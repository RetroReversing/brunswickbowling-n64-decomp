s32 setTempoEventLayout();
s32 func_800233FC();
void *findFirstSetBitEntry();
s32 sprintfToBuffer();
extern char D_80078694[];
extern char D_8007869C[];
extern s32 D_8007DA40;
extern char playerRecs[];
extern char playerNames[];
extern char tempoEventTable[];
extern char D_8008AFB0[];
extern s32 D_8008E670;
extern char D_8008E9B0[];
void buildPlayerMenuEntries(void *arg0)
{
  s32 *var_s0_2;
  char *var_s1;
  
  char *var_s2;
  char *var_s3;
  s32 var_s0;
  s32 var_s2_2;
  s32 var_s4;
  s32 var_v0;
  __repair_rows:
  {
    var_s4 = 0 ;
  }

  if (0)
  {
    goto __repair_rows;
  }
  var_s3 = &D_8008E670;
  var_s0 = 0x50;
  var_s2 = playerRecs;
  var_s1 = playerNames;
  loop_1:
  if (var_s4 < (*(s32 *)((char *)playerRecs - 0x8)))
  {
    if (((*((u8 *) (((char *) var_s1) + 0x18))) ^ 2) == 0)
    {
      do { sprintfToBuffer(arg0 - (-var_s0), D_80078694, var_s2 + 0x14); } while (0);
      do { var_s2_2 = arg0 + var_s0; } while (0);
      *((s32 *) var_s3) = var_s2_2;
    }
    else
    {
      s32 var_v0_2;
      do
      {
        sprintfToBuffer(arg0 + var_s0, D_8007869C, findFirstSetBitEntry(D_8008E9B0, *((u8 *) (((char *) var_s1) + 0x2C))), var_s2 + 0x14);
      }
      while (0);
      var_v0_2 = arg0 + var_s0;
      *((s32 *) var_s3) = var_v0_2;
    }
    var_s3 += 0x10;
    var_s0 += 0x20;
    do { var_s2 += 0x1C4;
    var_s1 += 0x5C;
    var_s4 += 1; } while (0);
    goto loop_1;
  }

  func_800233FC(arg0, *((s16 *) (((char *) arg0) + 0x20)));
  var_s1 = tempoEventTable;
  var_s2_2 = 0;
  var_s0_2 = playerNames;
  while (1) {
      if (var_s2_2 < D_8007DA40) {
          if (((*((u8 *) (((char *) var_s0_2) + 0x18))) ^ 2) == 0)
          {
            do { setTempoEventLayout(var_s1, D_8008AFB0, -1, -1, 2); } while (0);
          }
          var_s1 += 0x4C;
          var_s0_2 += 23;
          var_s2_2 += 1;
      } else {
          break;
      }
  }

}

