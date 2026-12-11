s32 func_8004B368(f64, f64, s32 *, f32 *, void *, f32);
extern f32 D_80079ACC;
extern f64 D_80079AD0;
extern char D_80079B10[];
typedef struct 
{
  s32 w[4];
} __repair_words4;
typedef struct 
{
  s32 w[3];
} __repair_words3;
void func_800475E8(void *arg0, void *arg1, s32 arg2)
{
  f64 sp10;
  f64 __repair_sp10_1;
  f64 sp18;
  f64 sp20;
  f64 sp28;
  f64 sp30;
  f64 sp38;
  f64 sp40;
  f64 sp48;
  f64 sp50;
  s32 sp58;
  f32 sp6C;
  f32 sp80;
  f32 sp98[3];
  f32 spA8[3];
  f32 spB8[3];
  char *var_v0;
  char *var_v0_2;
  char *var_v1;
  char *var_v1_2;
  f32 temp_a3;
  f32 temp_fv0;
  f32 temp_fv0_11;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0_5;
  f32 temp_fv0_6;
  f32 temp_fv0_7;
  f32 temp_fv0_8;
  f32 temp_fv0_9;
  f32 var_fv0;
  f64 temp_fa1;
  f64 temp_ft1;
  f64 temp_fv0_10;
  f64 temp_fv1;
  void *temp_v0;
  var_v1 = &sp58;
  var_v0 = D_80079B10;
  *((void **) (((char *) arg0) + 0xB0)) = arg1;
  do
  {
    *((__repair_words4 *) (((char *) var_v1) + 0x0)) = *((__repair_words4 *) (((s8 *) var_v0) + 0x0));
    var_v0 += 0x10;
    var_v1 += 0x10;
  }
  while (var_v0 != (D_80079B10 + 0x40));
  var_v1_2 = sp98;
  var_v0_2 = D_80079B10;
  sp6C = D_80079ACC;
  sp80 = D_80079ACC;
  do
  {
    temp_a3 = *((f32 *) (((char *) var_v0_2) + 0));
    *((f32 *) (((char *) var_v1_2) + 0)) = temp_a3;
    *((__repair_words3 *) (((char *) var_v1_2) + 0x4)) = *((__repair_words3 *) (((s8 *) var_v0_2) + 0x4));
    var_v0_2 += 0x10;
    var_v1_2 += 0x10;
  }
  while (var_v0_2 != (D_80079B10 + 0x40));
  if (arg2 != 0)
  {
    temp_fv0 = (f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x30)));
    sp98[0] = temp_fv0;
    sp10 = (f64) temp_fv0;
    temp_fv0_2 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x38))));
    sp98[1] = temp_fv0_2;
    sp18 = (f64) temp_fv0_2;
    temp_fv0_3 = (f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x40)));
    sp98[2] = temp_fv0_3;
    sp20 = (f64) temp_fv0_3;
    temp_fv0_4 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x18))));
    spA8[0] = temp_fv0_4;
    sp28 = (f64) temp_fv0_4;
    var_fv0 = (f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x20)));
  }
  else
  {
    temp_fv0_5 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x30))));
    sp98[0] = temp_fv0_5;
    __repair_sp10_1 = (f64) temp_fv0_5;
    temp_fv0_6 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x38))));
    sp98[1] = temp_fv0_6;
    sp18 = (f64) temp_fv0_6;
    temp_fv0_7 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x40))));
    sp98[2] = temp_fv0_7;
    sp20 = (f64) temp_fv0_7;
    temp_fv0_8 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x18))));
    spA8[0] = temp_fv0_8;
    sp28 = (f64) temp_fv0_8;
    var_fv0 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x20))));
  }
  spA8[1] = var_fv0;
  sp30 = (f64) var_fv0;
  temp_fv0_9 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x28))));
  spA8[2] = temp_fv0_9;
  sp38 = (f64) temp_fv0_9;
  temp_fa1 = sp20 * sp30;
  ;
  temp_fv1 = (sp20 * sp28) - (__repair_sp10_1 * sp38);
  temp_fv0_10 = (__repair_sp10_1 * sp30) - (sp18 * sp28);
  sp40 = temp_ft1;
  sp48 = temp_fv1;
  sp50 = temp_fv0_10;
  spB8[0] = (f32) ((sp18 * sp38) - temp_fa1);
  spB8[1] = (f32) temp_fv1;
  spB8[2] = (f32) temp_fv0_10;
  do
  {
    func_8004B368(sp30, temp_fa1, &sp58, sp98, arg0 + 0x4C, temp_a3);
  }
  while (0);
  temp_v0 = *((void **) (((char *) arg0) + 0xB0));
  *((f32 *) (((char *) arg0) + 0x7C)) = (f32) ((*((f64 *) (((char *) temp_v0) + 0))) * D_80079AD0);
  temp_fv0_11 = (f32) ((*((f64 *) (((char *) temp_v0) + 8))) * D_80079AD0);
  *((f32 *) (((char *) arg0) + 0x80)) = temp_fv0_11;
  if (arg2 == 0)
  {
    *((f32 *) (((char *) arg0) + 0x80)) = (f32) (-temp_fv0_11);
  }
  *((s32 *) (((char *) arg0) + 0x9C)) = 1;
  *((f32 *) (((char *) arg0) + 0x84)) = (f32) (-((f32) ((*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x10))) * D_80079AD0)));
}

