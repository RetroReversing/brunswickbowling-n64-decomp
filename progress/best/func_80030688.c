s32 func_800318E4();
extern char D_8007F618[];
extern char D_80081A08[];
typedef struct
{
    u8 pad0[0x28];
    s32 m28[16][23];
} View_D_8007F618;
void func_80030688(void *arg0, s32 *arg1, s32 arg2)
{
  s32 arg2_late;
  u8 *__base_D_8007F618;
  s32 __index_D_8007F618;
  s32 var_a1;
  s32 var_a3;
  s32 var_a3_2;
  s32 temp_a3;
  u8 temp_v1;
  u8 temp_v1_2;
  arg2_late = arg2;
  __base_D_8007F618 = 0;
  /*__repair_loop_weight*/do {do {do { var_a1 = 0; } while (0);} while (0);} while (0);
  do
  {
    var_a3 = 0;
  }
  while (0);
  for (;;)
  {
    if (var_a3 < ((s32) (*((u8 *) (((char *) arg0) + 0x48)))))
    {
      View_D_8007F618 *__base_D_8007F618_a1;
      s32 var_a3_2_a1;
      do { var_a3_2_a1 = (u8) (*(var_a3 + D_80081A08)); } while (0);
      do
      {
        __base_D_8007F618_a1 = (View_D_8007F618 *) D_8007F618;
      }
      while (0);
      if ((__base_D_8007F618_a1->m28[var_a3_2_a1][0]) != 0)
      {
 do { *((u8 *) (arg2 + var_a1)) = var_a3_2_a1; var_a1 += 1; } while (0);
      }
      do
      {
        do
        {
          do
          {
            var_a3 += 1;
          }
          while (0);
        }
        while (0);
      }
      while (0);
      continue;
    }
    break;
  }

  __index_D_8007F618 = -1;
  if ((*((s32 *) (((char *) arg0) + 0x44))) < 4)
  {
    __index_D_8007F618 = ((*((s32 *) (((char *) arg0) + 0x78))) * 2) + 5;
    temp_a3 = *(__index_D_8007F618 + D_80081A08);
    if ((((View_D_8007F618 *) D_8007F618)->m28[temp_a3][0]) == 0)
    {
      *((u8 *) (arg2 + var_a1)) = temp_a3;
      var_a1 += 1;
    }
  }
  var_a3_2 = 0;
  for (;;)
  {
    if (var_a3_2 < ((s32) (*((u8 *) (((char *) arg0) + 0x48)))))
    {
      do { (void)&temp_v1_2;
      temp_v1_2 = *(var_a3_2 + D_80081A08); } while (0);
      if (((((View_D_8007F618 *) D_8007F618)->m28[temp_v1_2][0]) == 0) && (var_a3_2 != __index_D_8007F618))
      {
        *((u8 *) (arg2 + var_a1)) = temp_v1_2;
        var_a1 += 1;
      }
      var_a3_2 += 1;
      if (var_a1 != (*arg1))
      {
        continue;
      }
    }
    break;
  }

  *arg1 = var_a1;
  func_800318E4(arg0, var_a1, arg2);
}
