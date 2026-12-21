s32 getModeAdjustedPoints(s32 *);
s32 clearRosterEntry(s32 *);
s32 setRandomSeed(s32);
s32 randRange(s32);
s32 sortPlayerOrder(void *, u8, s32 *);
extern s32 D_8007DA40;
extern s32 playerNames;
extern s32 playerOrder;
inline static int inline_fn(u16 arg0, s32 arg1)
{
  return arg0 + randRange(arg1);
}

void func_800300D0(void *arg0)
{
  s32 *var_s0;
  s32 var_a0;
  s32 var_s1;
  s32 var_s1_2;
  s32 temp;
  var_s1 = 0;
  do
  {
    setRandomSeed(((((*((u8 *) (((char *) arg0) + 0x14))) << 8) + (*((u8 *) (((char *) arg0) + 0x15)))) * 0xC) & 0x7FFC);
  }
  while (0);
  do
  {
    var_s0 = &playerNames;
  }
  while (0);
  loop_1:
  if (var_s1 < 0x64)
  {
    if ((((*((u8 *) (((char *) var_s0) + 0x18))) ^ 2) != 0) || (var_s1 < D_8007DA40))
    {
      do
      {
        do
        {
          do
          {
            *((u16 *) (((char *) var_s0) + 0x38)) = (u16) ((*((u16 *) (((char *) var_s0) + 0x38))) + 0xBB8);
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    else
    {
      do
      {
        var_a0 = ((getModeAdjustedPoints(var_s0) & 0xFF) * 0xA);
        var_a0 += 0x14;
      }
      while (0);
      if (((u8) (*((u8 *) (((char *) var_s0) + 0x19)))) < 7U)
      {
        var_a0 += 5;
      }
      *((u16 *) (((char *) var_s0) + 0x38)) = (u16) inline_fn(*((u16 *) (((char *) var_s0) + 0x38)), var_a0);
    }
    do
    {
      do
      {
        do
        {
          var_s0 += 23;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    var_s1 += 1;
    goto loop_1;
  }

  var_s1_2 = 0;
  sortPlayerOrder(arg0, *((u8 *) (((char *) arg0) + 0x48)), &playerOrder);
  do
  {
    temp = var_s1_2 * 92;
    clearRosterEntry((s32 *) (((u8 *) (&playerNames)) + temp));
    var_s1_2 += 1;
  }
  while (var_s1_2 < 0x64);
}

