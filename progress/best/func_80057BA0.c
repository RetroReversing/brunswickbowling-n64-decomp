/* Partial candidate from function #120259085019 in project #28; rechecked locally. */
s32 func_80057D70(u32, s32, s32, s32);
f64 func_80057AC0();
extern f64 D_80079E10;
extern f64 D_80079E18;
extern f64 D_80079E20;
extern f64 D_80079E28;
s32 func_80057BA0(f64 arg0)
{
  f64 temp_fv0;
  f64 temp_fv0_2;
  f64 var_fs0;
  s32 temp_a2;
  s32 var_s0;
  s32 var_v1;
  s32 var_v1_2;
  u32 temp_s0;
  if (arg0 < 0.0)
  {
    return 0;
  }
  temp_fv0 = arg0 * D_80079E10;
  var_s0 = (u32) temp_fv0;do{
  temp_s0 = var_s0 << 0;}while(0);
  if (func_80057D70(temp_s0, 0, 0, 0) > 0)
  {
    var_fs0 = arg0 - func_80057AC0(temp_s0, 0);
  }
  else
  {
    temp_a2 = temp_s0 << 0x1F;
    var_fs0 = arg0;
    var_fs0 -= (2.0 * func_80057AC0((temp_s0 & 0) | (temp_s0 >> 1), (0 & 1) | ((0U >> 1) | temp_a2)));
  }
  if (var_fs0 < 0.0)
  {
    temp_fv0_2 = -var_fs0;
    if (D_80079E20 <= temp_fv0_2)
    {
      var_v1 = ((s32) (temp_fv0_2 - D_80079E20)) | 0x80000000;
    }
    else
    {
      var_v1 = (s32) temp_fv0_2;
    }
    var_s0 = (temp_s0 - 0) - (((u32) var_v1) > 0U);
  }
  else
  {
    if (D_80079E28 > var_fs0)
    {
      var_v1_2 = (s32) var_fs0;
    }
    else
    {
      var_v1_2 = ((s32) (var_fs0 - D_80079E28)) | 0x80000000;
    }
    var_s0 = temp_s0 + ((((u32) var_v1_2) + 1) <= ((u32) var_v1_2));
  }
  return var_s0;
}

