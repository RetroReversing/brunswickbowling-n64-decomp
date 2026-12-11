extern s32 D_8007F218;
s32 *func_800118B8(s32 arg0, s32 *arg1, s32 *arg2)
{
  s32 __repair_store_0;
  s32 __repair_store_1;
  
  volatile int __repair_store_3;
  s32 sp0;
  char *var_a1;
  s32 *var_a2;
  char *var_v1;
  s32 temp_a0;
  do { var_a1 = arg1; } while (0);
  var_a2 = arg2;
  if (var_a2 == NULL)
  {
    var_a2 = &D_8007F218;
  }
  do { temp_a0 = var_a1 + 0x1C0; } while (0);
  do
  {
    var_v1 = var_a2;
  }
  while (0);
  sp0 = *((s32 *) (((s8 *) var_a2) + 4));
  loop_0: {
    *((s32 *) (((s8 *) var_v1) + 0)) = *((s32 *) (((s8 *) var_a1) + 0));
    __repair_store_0 = *(volatile __typeof__ (*((s32 *) (((s8 *) var_v1) + 0))) *) &(*((s32 *) (((s8 *) var_v1) + 0)));
    __repair_store_1 = (s32) (*((s32 *) (((s8 *) var_a1) + 0xC)));
    __repair_store_0 = (s32) (*((s32 *) (((s8 *) var_a1) + 8)));
    loop_goto_1:
    {
 __repair_store_3 = (s32) (*((s32 *) (((s8 *) var_a1) + 4)));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    *((s32 *) (((s8 *) var_v1) + 0xC)) = __repair_store_1;
    *((s32 *) (((s8 *) var_v1) + 8)) = __repair_store_0;
    *((s32 *) (((s8 *) var_v1) + 4)) = __repair_store_3;
    do { var_a1 += 0x10; } while (0);
    do
    {
      do
      {
        do
        {
          var_v1 += 0x10;
        }
        while (0);
      }
      while (0);
    }
    while (0);
  } if (var_a1 != temp_a0) { goto loop_0; }
  *((s32 *) var_v1) = *((s32 *) var_a1);
  do
  {
    *((s32 *) (((s8 *) var_a2) + 4)) = sp0;
  }
  while (0);
  return var_a2;
}

