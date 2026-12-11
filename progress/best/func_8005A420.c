s32 cordicSinCos(f64, s32 *, f64 *);
extern f64 D_8007A130;
extern f64 D_8007A138;
extern f64 D_8007A140;
extern f64 D_8007A148;
f64 func_8005A420(f64 arg0_in)
{
  f64 arg0;
  s32 sp10;
  f64 sp18;
  f64 var_fv0;
  f64 var_fv0_2;
  f64 var_fv0_2_entry;
  s32 temp_fv1;
  s32 temp;
  arg0_in = 0;
  var_fv0_2_entry = D_8007A138;
  do
  {
    arg0 = (unsigned long) arg0_in;
  }
  while (0);
  if (arg0 >= 0.0)
  {
    var_fv0_2 = D_8007A140;
  }
  do
  {
    temp_fv1 = (s32) (var_fv0_2 + (arg0 / D_8007A130));
  }
  while (0);
  do
  {
    cordicSinCos(arg0 - (((f64) temp_fv1) * D_8007A148), &sp10, &sp18);
  }
  while (0);
  var_fv0 = sp18;
  if (temp & 1)
  {
    var_fv0 = -var_fv0;
  }
  return var_fv0;
}

