s32 func_8002C4E0(void *);
s32 func_8002CB54(void *, s32, s32, s32);
s16 func_8002CC38(void *arg0, s32 arg1)
{
  s32 var_a3;
  s32 var_a3_b1;
  s32 temp_a1;
  s32 temp_v0;
  s32 var_s1;
  s32 var_s3;
  s32 var_s6;
  s16 var_v0;
  s32 var_v0_2;
  u16 var_s0;
  u16 var_s2;
  u8 temp_v1;
  void *temp_v0_2;
  void *var_s4;
  void *temp;
  temp_a1 = *((s32 *) (((char *) arg0) + 0xD0));
  if (temp_a1 >= arg1)
  {
    return *((s16 *) (((char *) ((arg1 * 0x14) + arg0)) + 8));
  }
  var_s2 = *((u16 *) (((char *) ((temp_a1 * 0x14) + arg0)) + 8));
  var_s3 = temp_a1 + 1;
  
  var_s4 = (void *) (((5 * (var_s3 * 4))) + (s32) arg0);
  var_s6 = (5 * (var_s3 * 4));
  temp_v0 = var_s6;
  loop_3:
  var_v0 = var_s2;

  if (arg1 >= var_s3)
  {
    temp = (void *) ((4) + (s32) arg0);
    if (func_8002C4E0(temp + (arg1 * 0x14)) != 0)
    {
      /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
      if ((*((u8 *) (((char *) var_s4) + 0x12))) != 0)
      {
        var_v0_2 = temp_v0;
        do
        {
          temp_v0_2 = (void *) ((var_v0_2) + (s32) arg0);
          var_s0 = var_s2 + (*((u8 *) (((char *) temp_v0_2) + 0x13)));
 do { temp_v1 = *((u8 *) (((char *) temp_v0_2) + 0xA)); var_s2 = var_s0; } while (0);
          if (temp_v1 & 2)
          {
            var_a3 = 2;
            var_s0 += func_8002CB54(arg0, var_s3, var_s1, 1);
            var_s2 = var_s0 + func_8002CB54(arg0, var_s3, var_s1, var_a3);
          }
          else
            if (temp_v1 & 4)
          {
            var_a3_b1 = 1;
            var_s2 = var_s0 + func_8002CB54(arg0, var_s3, var_s1, (unsigned char) var_a3_b1);
          }
          var_s1 += 1;
          var_v0_2 = var_s1 + var_s6;
        }
        while (var_s1 < ((s32) (*((u8 *) (((char *) var_s4) + 0x12)))));
      }
      do { var_s6 += 0x14; } while (0);
      do { do { do { var_s4 += 0x14; } while (0); } while (0); } while (0);
      do { var_s3 += 1; } while (0);
      goto loop_3;
    }
    else
    {
      var_v0 = var_s2 + 0xA;
    }
  }
  return (s16) var_v0;
}
