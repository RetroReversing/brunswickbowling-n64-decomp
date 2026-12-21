s32 func_80057D70(u32, s32, s32, s32);
f64 int64ToDouble(u32, s32);
s32 f64ToUnsignedFixed(f64 arg0)
{
  f64 temp_fv0;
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
  temp_fv0 = arg0 * 2.3283064365386963e-10;
  do { do { var_s0 = (u32) temp_fv0; } while (0); } while (0);
  temp_s0 = var_s0;
  if (func_80057D70(temp_s0, 0, 0, 0) > 0)
  {
    var_fs0 = arg0 - int64ToDouble(temp_s0, 0);
  }
  else
  {
    temp_a2 = temp_s0 << 0x1F;
    var_fs0 = arg0;
    var_fs0 -= (2.0 * int64ToDouble(temp_s0 >> 1, (u32) temp_a2));
  }
  if (var_fs0 < 0.0)
  {
    temp_fv0 = -var_fs0;
    var_v1 = (u32) temp_fv0;
    var_s0 = (temp_s0 - 0) - (((u32) var_v1) > 0U);
  }
  else
  {
    var_v1_2 = (u32) var_fs0;
    var_s0 = temp_s0 + ((((u32) var_v1_2) + 1) <= ((u32) var_v1_2));
  }
  return var_s0;
}
