void func_8004B368(void *, void *, void *, s32);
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
  f32 sp58[4][4];
  f32 sp98[4][4];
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
  f32 temp_fv0_9;
  f32 var_fv0;
  f64 temp_fa1;
  f64 temp_ft1;
  f64 temp_product_4;
  f64 temp_product_5;
  f64 temp_fv0_10;
  f64 temp_fv1;
  void *temp_v0;
  var_v1 = (char *) &sp58[0][0];
  var_v0 = D_80079B10;
  *((void **) (((char *) arg0) + 0xB0)) = arg1;
  do
  {
    *((__repair_words4 *) (((char *) var_v1) + 0x0)) = *((__repair_words4 *) (((s8 *) var_v0) + 0x0));
    var_v0 += 0x10;
    var_v1 += 0x10;
  }
  while (var_v0 != (D_80079B10 + 0x40));
  var_v1_2 = (char *) &sp98[0][0];
  var_v0_2 = D_80079B10;
  sp58[1][1] = D_80079ACC;
  sp58[2][2] = D_80079ACC;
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
    sp98[0][0] = temp_fv0;
    sp10 = (f64) temp_fv0;
    temp_fv0_2 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x38))));
    sp98[0][1] = temp_fv0_2;
    sp18 = (f64) temp_fv0_2;
    temp_fv0_3 = (f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x40)));
    sp98[0][2] = temp_fv0_3;
    sp20 = (f64) temp_fv0_3;
    temp_fv0_4 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x18))));
    sp98[1][0] = temp_fv0_4;
    sp28 = (f64) temp_fv0_4;
    var_fv0 = (f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x20)));
  }
  else
  {
    temp_fv0 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x30))));
    sp98[0][0] = temp_fv0;
    (void)&__repair_sp10_1;
    __repair_sp10_1 = (f64) temp_fv0;
    temp_fv0_2 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x38))));
    sp98[0][1] = temp_fv0_2;
    sp18 = (f64) temp_fv0_2;
    temp_fv0_3 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x40))));
    sp98[0][2] = temp_fv0_3;
    sp20 = (f64) temp_fv0_3;
    temp_fv0_4 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x18))));
    sp98[1][0] = temp_fv0_4;
    sp28 = (f64) temp_fv0_4;
    var_fv0 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x20))));
  }
  sp98[1][1] = var_fv0;
  (void)&sp30;
  sp30 = (f64) var_fv0;
  temp_fv0_9 = -((f32) (*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x28))));
  sp98[1][2] = temp_fv0_9;
  sp38 = (f64) temp_fv0_9;
  temp_ft1 = sp18 * sp38;
  temp_fa1 = sp20 * sp30;
  temp_fv1 = sp20 * sp28;
  temp_fv0_10 = __repair_sp10_1 * sp38;
  temp_product_4 = __repair_sp10_1 * sp30;
  temp_product_5 = sp18 * sp28;
  sp40 = temp_ft1 - temp_fa1;
  sp48 = temp_fv1 - temp_fv0_10;
  sp50 = temp_product_4 - temp_product_5;
  sp98[2][0] = (f32) sp40;
  sp98[2][1] = (f32) sp48;
  sp98[2][2] = (f32) sp50;
  func_8004B368(&sp58, sp98, (char *) arg0 + 0x4C, D_80079B10);
  temp_v0 = *((void **) (((char *) arg0) + 0xB0));
  *((f32 *) (((char *) arg0) + 0x7C)) = (f32) ((*((f64 *) (((char *) temp_v0) + 0))) * 4.0);
  temp_fv0_11 = (f32) ((*((f64 *) (((char *) temp_v0) + 8))) * 4.0);
  *((f32 *) (((char *) arg0) + 0x80)) = temp_fv0_11;
  if (arg2 == 0)
  {
    *((f32 *) (((char *) arg0) + 0x80)) = (f32) (-temp_fv0_11);
  }
  *((f32 *) (((char *) arg0) + 0x84)) = (f32) (-((f32) ((*((f64 *) (((char *) (*((void **) (((char *) arg0) + 0xB0)))) + 0x10))) * 4.0)));
  *((s32 *) (((char *) arg0) + 0x9C)) = 1;
}

