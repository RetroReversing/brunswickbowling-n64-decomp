s32 osContInit();
s32 osPfsInitPak();
extern char D_8009CFE0[];
extern s16 D_8009D5B0;
extern s16 D_8009D5F8;
extern s32 D_8009D618;
extern char D_8009D630[];
extern u16 D_8009D840;
extern s32 D_8009D858;
inline static int inline_fn(u8 arg0, s32 arg1, u16 arg2, u16 arg3, int arg4, int arg5)
{
  return ((((s32) arg0) >> arg1) & 1) && ((arg2, (arg3 & arg4) != arg5));
}

void func_8004F8E8(void)
{
  u8 sp10;
  char *var_s6;
  char *var_s0;
  char *var_s4;
  char *var_s2;
  char *var_s3;
  s32 var_s1;
  s32 byte_ready;
  s32 one;
  char *var_s5;
  u16 temp_v1;
  osContInit(D_8009CFE0, &sp10, &D_8009D840);
  var_s1 = 0;
  one = 1;
  var_s3 = &D_8009D618;
  var_s2 = &D_8009D858;
  var_s6 = D_8009D630;
  var_s5 = &D_8009D840;
  var_s4 = &D_8009D5B0;
  var_s0 = &D_8009D5F8;
  do
  {
    byte_ready = (((s32) sp10) >> var_s1) & 1;
    *((s16 *) var_s0) = 0;
    if (byte_ready == 0) goto failed;
    *((s16 *) var_s4) = 0;
    temp_v1 = *((u16 *) var_s5);
    if ((temp_v1 & 1) == 0) goto failed;
    if ((temp_v1 & 4) == 0) goto failed;
    *((s32 *) var_s2) = osPfsInitPak(D_8009CFE0, var_s6, var_s1);
    *((s32 *) var_s3) = one;
    goto checked;
failed:
    *((s32 *) var_s2) = one;
    *((s32 *) var_s3) = 0;
checked:
    var_s3 += 4;
    var_s2 += 4;
    var_s6 += 0x68;
    var_s5 += 4;
    var_s4 += 2;
    var_s1 += 1;
    var_s0 += 2;
  }
  while (var_s1 < 4);
}

