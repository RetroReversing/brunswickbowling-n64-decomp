extern char playerNames[];
extern u8 playerOrder;
inline static u16 inline_fn(void *arg0)
{
  return *((u16 *) (((char *) arg0) + 0x30));
}

void func_800307D4(void *arg0, s32 arg1, u16 *arg2, void **arg3, u16 *arg4, u16 *arg5, u16 *arg6, u16 *arg7, u16 *arg8, u16 *arg9, s32 *arg10, s32 *arg11)
{
  s32 temp_v1;
  s32 key;
  s32 key_copy;
  s32 var_v0;
s32 __repair_phase_var_v0;
  u16 temp_v0;
  void *temp_a0;
  *arg2 = 0;
  var_v0 = arg1 & 0xFF;
  key_copy = key; if ((*(&playerOrder)) != var_v0)
  {
    key = var_v0;
    do
    {
      temp_v0 = (*arg2) + 1;
      *arg2 = temp_v0;
    }
    while ((&playerOrder)[(s16) temp_v0] != key_copy);
  }
  temp_v1 = (arg1 & 0xFF) * 0x5C; __repair_phase_var_v0 = (u32) (temp_v1 + playerNames);
  *arg3 = ((void *) __repair_phase_var_v0);
  *arg9 = *((u16 *) (((char *) ((void *) __repair_phase_var_v0)) + 0x38));
  *arg11 = *((s32 *) (((char *) ((void *) __repair_phase_var_v0)) + 0x28));
  *arg10 = 0;
  if ((*((s32 *) (((char *) arg0) + 0x44))) < 4)
  {
    var_v0 = ((*((s32 *) (((char *) arg0) + 0x78))) * 2); var_v0 += 5;
  }
  else
  {
    var_v0 = 4;
  }
  if (var_v0 == ((s16) (*arg2))) {
    *arg10 = 1;
  }
  *arg8 = -1U; *arg5 = -1U; *arg6 = -1U;
  *arg7 = -1U;
  temp_a0 = ((arg1 & 0xFF) * 0x5C) + playerNames;
  *arg4 = inline_fn(temp_a0);
  do { if ((*((s32 *) (((char *) arg0) + 0x44))) != 1)
  {
    *arg5 = *((u16 *) (((char *) temp_a0) + 0x32));
    if ((*((s32 *) (((char *) arg0) + 0x44))) != 2)
    {
 { *arg6 = *((u16 *) (((char *) temp_a0) + 0x34)); if ((*((s32 *) (((char *) arg0) + 0x44))) != 3) { *arg7 = *((u16 *) (((char *) temp_a0) + 0x36)); *arg8 = *((u16 *) (((char *) temp_a0) + 0x3C)); } }
    }
  } } while (0);
}
