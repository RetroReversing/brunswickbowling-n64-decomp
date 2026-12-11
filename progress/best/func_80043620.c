extern f64 D_80079820;
extern f64 D_80079828;
extern f64 D_80079830;
extern f64 D_80079838;
extern f64 D_80079840;
extern f64 D_80079848;
extern f64 D_80079850;
extern f64 D_80079858;
s32 func_80043620(void *arg0, void *arg1)
{
  f64 sp0;
  f64 sp8;
  f64 sp10;
  f64 sp18;
  f64 sp20;
  f64 sp28;
  f64 sp30;
  f64 sp38;
  f64 sp40;
  f64 temp_fa0;
  f64 temp_ft1;
  f64 temp_ft2;
  f64 temp_ft2_2;
  f64 temp_ft3;
  f64 temp_fv0;
  f64 temp_fv1;
  volatile unsigned short var_condition_bit;
  s32 var_v0;
  var_v0 = 0;
  if (!((*((f64 *) (((char *) arg0) + 0x18))) > (*((f64 *) (((char *) arg0) + 0x30)))))
  {
    do
    {
      temp_ft1 = *((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0));
    }
    while (0);
    sp30 = temp_ft1;
    temp_ft2 = *((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 8));
    sp38 = temp_ft2;
    temp_fv1 = (*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x10))) - D_80079820;
    sp0 = temp_ft1;
    sp8 = temp_ft2;
    sp40 = temp_fv1;
    sp10 = temp_fv1;
    temp_ft3 = temp_ft1 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) - -0xB0)))) + 0x18))) * D_80079828);
    sp0 = temp_ft3;
    do
    {
      temp_fa0 = temp_ft2 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x20))) * D_80079828);
    }
    while (0);
    do
    {
      sp8 = temp_fa0;
    }
    while (0);
    sp18 = temp_ft1;
    sp20 = temp_ft2;
    sp28 = temp_fv1;
    sp10 = temp_fv1 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x28))) * D_80079828);
    sp18 = temp_ft1 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x18))) * D_80079830);
    do
    {
      temp_ft2_2 = temp_ft2 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x20))) * D_80079830);
    }
    while (0);
    do
    {
      sp20 = temp_ft2_2;
    }
    while (0);
    sp28 = temp_fv1 + ((*((f64 *) (((char *) (*((void **) (((char *) arg1) + 0xB0)))) + 0x28))) * D_80079830);
    if ((temp_ft3 < 0.0) || (D_80079838 < temp_ft3))
    {
      temp_fv0 = temp_fa0 + D_80079840;
      sp8 = temp_fv0;
      if (D_80079840 < temp_fv0)
      {
        var_condition_bit = D_80079840 < temp_ft2_2;
        goto block_7;
      }
      goto block_8;
    }
    if (D_80079848 < temp_fa0)
    {
      var_condition_bit = D_80079848 < temp_ft2_2;
      block_7:
      var_v0 = 1;

      if (!var_condition_bit)
      {
        goto block_8;
      }
    }
    else
    {
      block_8:
      if ((sp18 < 0.0) || ((var_v0 = 0, D_80079850 < sp18)))
      {
        sp20 += D_80079858;
        var_v0 = 0;
      }

    }
  }
  return var_v0;
}

