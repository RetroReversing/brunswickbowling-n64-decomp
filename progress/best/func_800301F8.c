s32 recordStatForSlots();
s32 calcPlacePoints();
s32 func_800300D0();
s32 sortPlayerOrder();
s32 copyMemory();
extern char playerNames[];
extern char playerOrder[];
extern char D_80081A6C[];
extern char pointsConfigTable[];
inline static u8 *inline_fn(u8 *arg0, s32 arg1)
{
  return arg0 + arg1;
}

void func_800301F8(void *arg0)
{
    s32 __p_tail = arg0;
  s32 wide_sum;
    u8 __repair_narrow_0;
  u8 *__base_D_8007F618;
  s32 __index_D_8007F618;
  s32 temp_s2;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_s0;
  s32 var_s0_entry;
  u8 *temp_s0;
  s32 temp_s5;
  u8 temp_v0_2;
  u8 temp_v0_3;
  u8 temp_v1_2;
  u8 var_v0;
  int temp;
  __base_D_8007F618 = 0;
  temp_s5 = *((u8 *) (((char *) arg0) + 0x48));
  var_s0_entry = 0;
  if ((*((s32 *) (((char *) arg0) + 0x44))) >= 6)
  {
    sortPlayerOrder(arg0, temp_s5, playerOrder);
  }
  temp_v1 = (*((s32 *) (((char *) arg0) + 0x44))) + 1;
  *((s32 *) (((char *) arg0) + 0x44)) = temp_v1;
  if (((*((s32 *) (((char *) arg0) + 0x88))) ^ 1) == 0)
  {
    if (temp_v1 == 1)
    {
      func_800300D0(arg0);
      *((s32 *) (((char *) arg0) + 0x44)) = 4;
    }
  }
  temp_v0 = *((s32 *) (((char *) arg0) + 0x44));
  switch (temp_v0)
  {
    case 1:

    case 2:

    case 3:
      *((u8 *) (((char *) arg0) + 0x48)) = 0x64U;
      wide_sum = (*((s32 *) (((char *) arg0) + 0x68))) + 1;
      *((u8 *) (((char *) arg0) + 0x4A)) = (u8) wide_sum;
      break;

    case 4:
      __index_D_8007F618 = (u8)(((*((s32 *) (((char *) arg0) + 0x78))) * 2) + 6);
      *((u8 *) (((char *) arg0) + 0x48)) = __index_D_8007F618;
      copyMemory(D_80081A6C, playerOrder, __index_D_8007F618 & 0xFF);
      if (((*((s32 *) (((char *) arg0) + 0x88))) ^ 2) != 0)
    {
      var_v0 = (*((u8 *) (((char *) arg0) + 0x48))) - 1;
    }
    else
    {
      *((s32 *) (((char *) arg0) + 0x44)) += 1;
      case 5:
        var_v0 = 1;

    }
      *((u8 *) (((char *) arg0) + 0x4A)) = var_v0;
      break;

    case 6:

    case 7:

    case 8:

    case 9:
      temp_v0_3 = 0xB - (*((u8 *) (((char *) arg0) + 0x47)));
      do
    {
      *((u8 *) (((char *) arg0) + 0x48)) = temp_v0_3;
    }
    while (0);
      __index_D_8007F618 = temp_v0_3 & 0xFF;
      var_v0 = 1;
      var_s0 = __index_D_8007F618 - 2;
      *((u8 *) (((char *) arg0) + 0x4A)) = var_v0;
      break;

  }

  *((u8 *) (((char *) arg0) + 0x49)) = (u8) (*((u8 *) (((char *) arg0) + 0x4A)));
  for (;;)
  {
    if (var_s0 < ((s32) (*((u8 *) (((char *) arg0) + 0x48)))))
    {
      u8 *__base_D_8007F618_a1;
      temp_v1_2 = *(var_s0 + playerOrder);
      temp = temp_v1_2 * 0x5C;
      var_s0 += 1;
      temp_v0 = temp;
      __base_D_8007F618_a1 = playerNames;
      do
      {
        do
        {
          __repair_narrow_0 = (u8) (*((u8 *) inline_fn((char *) arg0, 0x49)));
          *((u8 *) (((char *) inline_fn(__base_D_8007F618_a1, temp_v0)) + 0x42)) = __repair_narrow_0;
        }
        while (0);
      }
      while (0);
      continue;
    }
    break;
  }

  var_s0 = *((u8 *) inline_fn((char *) arg0, 0x48));
  for (;;)
  {
    if (((s32) var_s0) < ((s32) temp_s5))
    {{ s32 __repair_value; temp_s2 = __repair_value = var_s0 + 1; }
      recordStatForSlots(((*(temp_s0 = var_s0 + playerOrder)) * 0x5C) + playerNames, temp_s2, calcPlacePoints((s32) var_s0, *((s32 *) inline_fn((char *) (((*((s32 *) inline_fn((char *) inline_fn(arg0, 0x24), 4))) * 0x1C) + pointsConfigTable), 0x10))));
      do { if ((*((s32 *) inline_fn((char *) (((*temp_s0) * 0x5C) + playerNames), 0x28))) != 0)
      {
        *((s32 *) inline_fn((char *) __p_tail, 0x20)) = 1;
      } } while (0);
      var_s0 = (u8) temp_s2;
      continue;
    }
    break;
  }

}

