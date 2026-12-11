extern f64 D_80073498;
extern char D_8007C4F0[];
void func_8001092C(s32 arg0, void *arg1, void *arg2)
{
  char *__base_D_8007C4F0;
  f64 sp0;
  f64 sp8;
  f64 sp10;
  f64 temp_ft1;
  void *temp_v0;
  f64 temp_copy;
  volatile unsigned int pad;
  f64 temp;
  temp = *((f64 *) (((s8 *) arg1) + 0x10));
  do
  {
    temp *= *((f64 *) (((s8 *) arg2) + 8));
  }
  while (0);
  temp = ((*((f64 *) (((s8 *) arg1) + 8))) * (*((f64 *) (((s8 *) arg2) + 0x10)))) - temp;
  sp0 = temp;
  sp8 = ((*((f64 *) (((s8 *) arg1) + 0x10))) * (*((f64 *) (((s8 *) arg2) + 0)))) - ((*((f64 *) (((s8 *) arg1) + 0))) * (*((f64 *) (((s8 *) arg2) + 0x10))));
  sp10 = ((*((f64 *) (((s8 *) arg1) + 0))) * (*((f64 *) (((s8 *) arg2) + 8)))) - ((*((f64 *) (((s8 *) arg1) + 8))) * (*((f64 *) (((s8 *) arg2) + 0))));
  __base_D_8007C4F0 = D_8007C4F0;
  temp_v0 = (arg0 * 0xC8) + __base_D_8007C4F0;
  *((f64 *) (((s8 *) temp_v0) + 0x68)) += temp * D_80073498;
  *((f64 *) (((s8 *) temp_v0) + 0x70)) += sp8 * D_80073498;
  temp_copy = *((f64 *) (((s8 *) temp_v0) + 0x60));
  do
  {
    *((f64 *) (((s8 *) temp_v0) + 0x78)) += sp10 * D_80073498;
  }
  while (0);
  *((f64 *) (((s8 *) temp_v0) + 0x50)) += *((f64 *) (((s8 *) arg2) + 0));
  *((f64 *) (((s8 *) temp_v0) + 0x58)) += *((f64 *) (((s8 *) arg2) + 8));
  *((f64 *) (((s8 *) temp_v0) + 0x60)) = (*((f64 *) (((s8 *) arg2) + 0x10))) + temp_copy;
}

