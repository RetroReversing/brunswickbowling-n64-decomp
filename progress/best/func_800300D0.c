s32 func_8001268C(s32 *);
s32 func_80012BA4(s32 *);
s32 func_8002AAC0(s32);
s32 func_8002AB14(s32);
s32 func_800318E4(void *, u8, s32 *);
extern s32 D_8007DA40;
extern s32 D_8007F618;
extern s32 D_80081A08;
inline static int inline_fn(u16 arg0, s32 arg1)
{
  return arg0 + func_8002AB14(arg1);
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
    func_8002AAC0(((((*((u8 *) (((char *) arg0) + 0x14))) << 8) + (*((u8 *) (((char *) arg0) + 0x15)))) * 0xC) & 0x7FFC);
  }
  while (0);
  do
  {
    var_s0 = &D_8007F618;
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
        var_a0 = ((func_8001268C(var_s0) & 0xFF) * 0xA);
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
  func_800318E4(arg0, *((u8 *) (((char *) arg0) + 0x48)), &D_80081A08);
  do
  {
    temp = var_s1_2 * 92;
    func_80012BA4((s32 *) (((u8 *) (&D_8007F618)) + temp));
    var_s1_2 += 1;
  }
  while (var_s1_2 < 0x64);
}

