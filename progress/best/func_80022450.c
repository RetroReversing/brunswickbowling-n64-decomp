inline static s32 *inline_fn(s32 *arg0)
{
  return arg0;
}

s32 func_80022450(void *arg0, volatile unsigned char arg1)
{
  s32 *sp0;
  s32 *sp8;
  s32 *temp_a2;
  s32 *var_v0_2;
  s32 var_v0;
  void *temp;
  do {
  temp = arg0 + 8;
  sp8 = temp;
  sp0 = *((s32 **) (((char *) arg0) + 8));
  } while (0);
  loop_1:

  if (sp0 != sp8)
  {
    var_v0 = 1;
    if (sp0 != arg1)
    {
      sp0 = *sp0;
      { s32 *__fence_sp0; do { __fence_sp0 = sp0; } while (0); sp8 = inline_fn(__fence_sp0); }
      goto loop_1;
    }
  }
  else
  {
    var_v0 = 0;
  }
  return var_v0;
}

