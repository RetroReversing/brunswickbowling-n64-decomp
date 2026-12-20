inline static int inline_fn(u16 *arg0)
{
  return (*arg0) * 0x10;
}

void func_80049A0C(void *arg0)
{
  s32 temp_a3;
  s32 __repair_phase_temp_a3;
  s32 temp_t1;
  s32 temp_t8;
  s32 var_a2;
  s32 var_t0;
  s32 var_t3;
  s32 var_t4;
  s32 var_t9;
  u16 *temp_a1_2;
  u16 temp_v0;
  u16 temp_v0_2;
  u16 var_v1;
  u32 temp_t6;
  u32 var_t7;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_a1;
  void *temp_v1;
  void *temp_v1_2;
  var_t7 = 0;
  if ((*((u32 *) (((s8 *) arg0) + 8))) != 0)
  {
    do
    {
      temp_a3 = *((s32 *) (((s8 *) arg0) + 0x28)); temp_a1 = (var_t7 * 0xC) + temp_a3;
      __repair_phase_temp_a3 = (*((s32 *) (((s8 *) arg0) + 0x20))) + inline_fn((s32 *) ((var_t7 * 2) + (*((s32 *) (((s8 *) arg0) + 0x58)))));
      temp_t8 = ((*((u16 *) (((s8 *) temp_a1) + 2))) / 3) & 0xFFFF;
      do
      {
        temp_a3 = (*((s32 *) (((s8 *) arg0) + 0x2C))) + ((*((u16 *) (((s8 *) temp_a1) + 4))) * 2);
      }
      while (0);
      var_t4 = 0;
      if (temp_t8 != 0)
      {
        do
        {
          temp_t6 = (*((u16 *) (((s8 *) temp_a1) + 8))) & 0xFFFF;
        }
        while (0);
        temp_t1 = temp_t6 << 5;
        var_t3 = 0;
        do
        {
          var_t0 = 0;
          var_a2 = var_t3;
          loop_5:
          temp_v1 = (((u16 *) temp_a3)[var_a2] * 0x10) + __repair_phase_temp_a3;

          temp_v0 = *((u16 *) (((s8 *) temp_v1) + 6));
          if (temp_v0 == 0)
          {
            *((u16 *) (((s8 *) temp_v1) + 6)) = (u16) (temp_v0 | 1);
            if (temp_t6 < ((u32) (*((u32 *) (((s8 *) arg0) + 0x10)))))
            {
              do
              {
                temp_v1_2 = temp_t1 + (*((s32 *) (((s8 *) arg0) + 0x30)));
              }
              while (0);
              temp_v0_2 = *((u16 *) (((s8 *) temp_v1_2) + 0x1C));
              switch (temp_v0_2)
              {
                case 0x10:
                  var_v1 = (*((u16 *) (((s8 *) temp_v1_2) + 0x18))) * 4;
                  break;

                case 0x100:
                  var_v1 = (*((u16 *) (((s8 *) temp_v1_2) + 0x18))) * 2;
                  break;

                default:
                  do
                {
                  var_v1 = *((u16 *) (((s8 *) (temp_t1 + (*((s32 *) (((s8 *) arg0) + 0x30))))) + 0x18));
                }
                while (0);
                  break;

              }

              temp_a1_2 = (var_a2 * 2) + temp_a3;
              temp_a0 = inline_fn(temp_a1_2) + __repair_phase_temp_a3;
              *((s16 *) (((s8 *) temp_a0) + 8)) = (s16) (((s32) ((*((s16 *) (((s8 *) temp_a0) + 8))) * ((s16) var_v1))) / 8);
              temp_a0_2 = inline_fn(temp_a1_2) + __repair_phase_temp_a3;
              *((s16 *) (((s8 *) temp_a0_2) + 0xA)) = (s16) (((s32) ((*((s16 *) (((s8 *) temp_a0_2) + 0xA))) * ((*((u16 *) (((s8 *) (temp_t1 + (*((s32 *) (((s8 *) arg0) + 0x30))))) + 0x1A))) - 1))) / 8);
            }
          }
          var_t0 += 1;
          var_a2 += 1;
          if (var_t0 < 3)
          {
            goto loop_5;
          }
          var_t4 += 1;
          do
          {
            do
            {
              var_t3 += 3;
            }
            while (0);
          }
          while (0);
        }
        while (var_t4 < temp_t8);
      }
      var_t7 += 1;
    }
    while (var_t7 < ((u32) (*((u32 *) (((s8 *) arg0) + 8)))));
  }
}

