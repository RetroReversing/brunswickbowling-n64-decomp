s32 func_80052C50();
s32 func_80053330();
s32 func_80053338();
extern volatile s32 D_80097050;
extern volatile s32 D_80097054;
extern char D_800970A4[];
extern char D_800970E4[];
extern char D_80097124[];
extern char D_80097160[];
extern s32 D_800A2ED0;
extern s32 D_800A3878;
extern s32 D_800A387C;
s32 func_80053B4C(void)
{
    s32 *__base_D_800A387C;
    s32 *__base_D_800A3878;
  u32 guard_value;
  char *var_a0;
  char *var_v0;
  unsigned long pad;
  char *var_v1;
  char *var_v1_2;
  char *var_v1_3;
  s32 temp_v0;
  s32 lit_5;
  s32 lit_7;
  s32 lit_9;
  s32 lit_8;
  s32 temp_v0_2_1;
  s32 temp_v0_2_2;
  
  s32 __repair_phase_var_s1;
  if (D_80097050 == 0)
  {
    do
    {
      __repair_phase_var_s1 = 0x8F;
    }
    while (0);
    lit_8 = 8;
    var_v0 = D_800A2ED0 + 0x23C;
    do
    {
      *((s32 *) var_v0) = lit_8;
      do
      {
        __repair_phase_var_s1 -= 1;
      }
      while (0);
      do
      {
        var_v0 -= 4;
      }
      while (0);
    }
    while (__repair_phase_var_s1 >= 0);
    do
    {
      __repair_phase_var_s1 = 0x90;
    }
    while (0);
    lit_9 = 9;
    var_v1 = D_800A2ED0 + 0x240;
    do
    {
      *((s32 *) var_v1) = lit_9;
      do
      {
        __repair_phase_var_s1 += 1;
      }
      while (0);
      do
      {
        var_v1 += 4;
      }
      while (0);
    }
    while (__repair_phase_var_s1 < 0x100);
    guard_value = __repair_phase_var_s1 < 0x118;
    lit_7 = 7;
    if (guard_value)
    {
      var_v1_2 = &(&D_800A2ED0)[__repair_phase_var_s1];
      do
      {
        *((s32 *) var_v1_2) = lit_7;
        do
        {
          __repair_phase_var_s1 += 1;
        }
        while (0);
        do
        {
          var_v1_2 += 4;
        }
        while (0);
      }
      while (__repair_phase_var_s1 < 0x118);
    }
    if (__repair_phase_var_s1 < 0x120)
    {
      var_v1_3 = &(&D_800A2ED0)[__repair_phase_var_s1];
      do
      {
        *((s32 *) var_v1_3) = 8;
        do
        {
          __repair_phase_var_s1 += 1;
        }
        while (0);
        do
        {
          var_v1_3 += 4;
        }
        while (0);
      }
      while (__repair_phase_var_s1 < 0x120);
    }
    __base_D_800A3878 = &D_800A3878;
    (*__base_D_800A3878) = 7;
    temp_v0_2_1 = func_80052C50(&D_800A2ED0, 0x120, 0x101, D_800970A4, D_800970E4, &D_80097050, __base_D_800A3878);
    __repair_phase_var_s1 = temp_v0_2_1;
    if (__repair_phase_var_s1 != 0)
    {
      D_80097050 = 0;
      return temp_v0_2_1;
    }
    lit_5 = 5;
    var_a0 = &D_800A2ED0;
    do
    {
      *((s32 *) var_a0) = lit_5;
      do
      {
        __repair_phase_var_s1 += 1;
      }
      while (0);
      var_a0 += 4;
    }
    while (__repair_phase_var_s1 < 0x1E);
    __base_D_800A387C = &D_800A387C;
    (*__base_D_800A387C) = 5;
    temp_v0_2_2 = func_80052C50(&D_800A2ED0, 0x1E, 0, D_80097124, D_80097160, &D_80097054, __base_D_800A387C);
    if (temp_v0_2_2 != 0)
    {
      if (temp_v0_2_2 != 2)
      {
        func_80053330(D_80097050);
        D_80097050 = 0;
        D_80097054 = 0;
        return temp_v0_2_2;
      }
    }
    goto block_18;
  }
  block_18:
  return func_80053338(D_80097050, D_80097054, D_800A3878, (*__base_D_800A387C));

}

