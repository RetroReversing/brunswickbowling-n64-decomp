void func_8007178C(s32 *arg0, s32 arg1)
{
  s32 *temp_t0_2;
  s32 *temp_t0_3;
  s32 *var_a0;
  s32 temp_t0;
  var_a0 = arg0;
  temp_t0 = *var_a0;
  if (temp_t0 != arg1)
  {
    if (temp_t0 >= arg1)
    {
      for (;;) {
          temp_t0_2 = *((s32 **) (((char *) var_a0) + 4));
          if (temp_t0_2 == NULL) {
              break;
          }
          var_a0 = temp_t0_2;
          if (arg1 >= (*((s32 *) (((char *) var_a0) + 0))))
          {
            return *((s32 **) (((char *) var_a0) + 8));
          }
      }
      return var_a0;
    }
    loop_5:
    temp_t0_3 = *((s32 **) (((char *) var_a0) + 8));

    if (temp_t0_3 != arg1)
    {
      if ((*(var_a0 = temp_t0_3)) < arg1)
      {
        goto loop_5;
      }
    }
    return var_a0;
  }
  return var_a0;
}

