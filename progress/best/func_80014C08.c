extern f32 D_80073E70;
typedef struct 
{
  float field_0;
  float field_4;
  float field_8;
  float field_C;
  int field_10;
  int field_14;
  int field_18;
} __repair_record_arg0;
void func_80014C08(void * arg0_in, s32 arg1, f64 arg2_in, f64 arg4_in_in, s32 arg5, f64 arg6, s32 arg7, f64 arg8, s32 arg9, f64 arg10, s32 arg11, f64 arg12, s32 arg13, f64 arg14, s32 arg15, f64 arg16, s32 arg17, f64 arg18)
{
  f64 arg4_in;
  f64 arg4;
  arg4_in = arg4_in_in;
  arg4 = arg4_in;
  arg4_in = 0;
    struct {
        f64 f38;
        f64 f40;
    } __repair_frame;
    void * arg0;
    f64 arg2;
  f64 sp0;
  f64 sp8;
  f64 sp10;
  f64 sp18;
  f64 sp20;
  f64 sp28;
  f32 temp_ft1_2;
  f32 var_ft2;
  f64 temp_ft0;
  f64 temp_ft1;
  f64 temp_ft2;
  f64 temp_ft3;
  f64 temp_fv0;
  f64 temp_fv1;
  s32 var_a1;
  s32 var_a2;
  s32 var_v1;
    arg0 = arg0_in;
    arg2 = arg2_in;
  temp_ft2 = arg8 - arg2;
  sp0 = temp_ft2;
  temp_fv1 = arg12 - arg6;
  temp_ft1 = arg10 - arg4;
  sp8 = temp_ft1;
  sp10 = temp_fv1;
  do
  {
    do
    {
      
    }
    while (0);
  }
  while (0);
  do {
  f64 temp; temp = arg14 - arg2; sp18 = temp;
  sp20 = (arg16 - arg4);
  do
  {
    __repair_frame.f40 = (temp_ft2 * (arg16 - arg4)) - (temp_ft1 * (arg14 - arg2));
  }
  while (0);
  temp_ft3 = (temp_ft1 * (arg18 - arg6)) - (temp_fv1 * (arg16 - arg4));
  sp28 = (arg18 - arg6);
  
  (void)&__repair_frame;
  __repair_frame.f38 = (temp_fv1 * (arg14 - arg2)) - (temp_ft2 * (arg18 - arg6)); } while (0);
  ((__repair_record_arg0 *) arg0)->field_0 = (f32) temp_ft3;
  ((__repair_record_arg0 *) arg0)->field_4 = (f32) __repair_frame.f38;
  ((__repair_record_arg0 *) arg0)->field_8 = (f32) __repair_frame.f40;
  var_a2 = 0;
  var_ft2 = D_80073E70;
  ((__repair_record_arg0 *) arg0)->field_C = (f32) (((arg2 * temp_ft3) + (__repair_frame.f38 * arg4)) + (__repair_frame.f40 * arg6));
  while (1) {
      var_a1 = 0;
      if (var_a2 < 2) {
          while (1) {
              var_v1 = 0;
              if (var_a1 < 2) {
                  while (1) {
                      if (var_v1 < 2) {
                          do
                          {
                            do { do { temp_ft1_2 = ((((f32) var_a2) * ((__repair_record_arg0 *) arg0)->field_0) + (((f32) var_a1) * ((__repair_record_arg0 *) arg0)->field_4)) + (((f32) var_v1) * ((__repair_record_arg0 *) arg0)->field_8); } while (0); } while (0);
                          }
                          while (0);
                          if (temp_ft1_2 < var_ft2)
                          {
                            var_ft2 = temp_ft1_2;
                            ((__repair_record_arg0 *) arg0)->field_10 = var_a2;
                            ((__repair_record_arg0 *) arg0)->field_14 = var_a1;
                            ((__repair_record_arg0 *) arg0)->field_18 = var_v1;
                            do
                            {
                              var_v1 += 1;
                            }
                            while (0);
                          }
                          else
                          {
                            do
                            {
                              var_v1 += 1;
                            }
                            while (0);
                          }
                      } else {
                          break;
                      }
                  }

                  do
                  {
                    var_a1 += 1;
                  }
                  while (0);
              } else {
                  break;
              }
          }
          do
          {
            var_a2 += 1;
          }
          while (0);
      } else {
          break;
      }
  }
}

