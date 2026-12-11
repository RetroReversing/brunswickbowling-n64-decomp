extern signed char D_80089A04;
extern signed char D_80089A05;
extern signed char D_80089A06;
extern signed char D_80089A07;
extern u8 D_80089A08[];
inline static u8 inline_fn(u8 *arg0)
{
  return *arg0;
}

void func_80029C2C(void *arg0)
{
  s32 temp_v0;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 var_a1;
  s32 var_a1_2;
  u8 *temp_a0;
  u8 *temp_a3;
  void *var_a2;
  s32 temp;
  s32 temp2;
  s32 temp3;
  temp2 = *((s32 *) (((char *) arg0) + 0x40));
  temp_v1 = temp2;
  if (temp_v1 == 0)
  {
    D_80089A04 = 0;
    D_80089A05 = 1;
    D_80089A06 = 3;
    D_80089A07 = 6;
    return;
  }
  var_a1 = (D_80089A08[temp_v1]) + 1;
  if (var_a1 < 4)
  {
    var_a2 = var_a1 + (&D_80089A04);
    do
    {
      temp_v1_2 = (*((u8 *) (((char *) var_a2) + (-1))));
      /*__repair_loop_weight*/do { temp_v1_2 += var_a1; } while (0);
      if (temp_v1_2 >= ((s32) inline_fn((u8 *) (((char *) var_a2) + 0))))
      {
        *((u8 *) (((char *) var_a2) + 0)) = (u8) temp_v1_2;
        do { var_a1 += 1; } while (0);
      }
      else
      {
        *((u8 *) (((char *) var_a2) + 0)) = (u8) (temp_v1_2 + 1);
        do { var_a1 += 1; } while (0);
      }
      var_a2 = var_a1 + (&D_80089A04);
    }
    while (var_a1 < 4);
  }
  var_a1_2 = inline_fn(&D_80089A08[inline_fn((s32 *) (((char *) arg0) + 0x40))]) - 1;
  if (var_a1_2 > 0)
  {
    s32 var_a1_a1;
    do
    {
      temp_a0 = var_a1_2 + (&D_80089A04);
      temp3 = var_a1_2 + 1;
      temp_a3 = temp3 + (&D_80089A04);
      var_a1_a1 = inline_fn(temp_a3) - var_a1_2;
      if (((s32) inline_fn(temp_a0)) < (var_a1_a1 - 1))
      {
        *temp_a0 = var_a1_a1 - 2;
      }
      temp = (s32) inline_fn(temp_a0);
      temp_v0 = (inline_fn(temp_a3) - var_a1_2) - 1;
      if (temp_v0 < temp)
      {
        *temp_a0 = (u8) temp_v0;
      }
      do { do { do { var_a1_2 -= 1; } while (0); } while (0); } while (0);
    }
    while (var_a1_2 > 0);
  }
}

