s32 objBuildPoseMatrix();
extern f64 D_80077870;
extern u16 D_8007B214;
extern u16 D_8007BB04;
extern u16 D_8007BB06;
extern s32 workBuffer;
extern s32 D_800904A4;
extern s32 D_80090C9C;
extern s32 D_80091494;
extern s32 D_80091C8C;
extern s32 D_80092484;
typedef struct { unsigned char pad[160]; int value; } __repair_field_A0;
void func_80032870(void *arg0)
{
  s32 temp_copy;
  s32 temp_copy1;
  char sp10[0x20];
  f64 sp40;
  s32 sp50[2];
  s32 sp5E ;
  s32 sp5E_web;
  char *var_s1;
  char *var_s2;
  char *var_s4;
  char *var_s5;
  char *var_v1;
  s32 temp_a0;
  s32 temp_a3_2;
  s32 var_s0;
  s32 var_s7;
  s32 temp_a3 ;
  s32 var_s6 ;
  void *var_s3;
  void *var_v0;
  var_s5 = D_80091C8C;
  var_s4 = &D_80091494;
  var_s3 = arg0;
  var_s1 = &D_800904A4;
  var_s2 = &D_80090C9C;
  *((s16 *) (((s8 *) var_s3) + 0x2FA)) = 1;
  *((s16 *) (((s8 *) var_s3) + 0x2FC)) = 0;
  var_s6 = D_8007BB04;
  sp5E = D_8007B214;
  var_s7 = 0;
  var_s0 = var_s6 * 0x48;
  loop_1:
  if (var_s7 < 0xA)
  {
    (void)&temp_a3;
    temp_a3 = sp5E;
    sp5E_web = temp_a3;
    sp5E_web = temp_a3 * 2;
    if ((temp_a3 * 2) & 0x8000)
    {
      do
      {
        do { do { objBuildPoseMatrix(var_s1, workBuffer + var_s0, 0, temp_a3); } while (0); } while (0); ((__repair_field_A0 *)var_s1)->value = 0; }
      while (0);
      do
      {
        do
        {
          objBuildPoseMatrix(var_s2, workBuffer + var_s0, 1);
        }
        while (0);
      }
      while (0);
      ((__repair_field_A0 *)var_s2)->value = 0;
      var_v1 = sp10;
      var_v0 = var_s0 + workBuffer;
      temp_a0 = var_v0 + 0x40;
      loop_0:
      {
        s32 __rise;
        __rise = (s32) (*((s32 *) (((s8 *) var_v0) + 4)));
        *((s32 *) (((s8 *) var_v1) + 0)) = (s32) (*((s32 *) (((s8 *) var_v0) + 0)));
        temp_copy1 = (s32) (*((s32 *) (((s8 *) var_v0) + 0xC)));
        *((s32 *) (((s8 *) var_v1) + 8)) = (s32) (*((s32 *) (((s8 *) var_v0) + 8)));
        *((s32 *) (((s8 *) var_v1) + 4)) = __rise;
        *((s32 *) (((s8 *) var_v1) + 0xC)) = temp_copy1;
        do
        {
          var_v0 += 0x10;
          var_v1 += 0x10;
        }
        while (0);
      }

      if (var_v0 != temp_a0)
      {
        goto loop_0;
      }
      temp_a3_2 = *((s32 *) (((s8 *) var_v0) + 0));
      temp_copy = (s32) (*((s32 *) (((s8 *) var_v0) + 4)));
      *((s32 *) (((s8 *) var_v1) + 0)) = temp_a3_2;
      *((s32 *) (((s8 *) var_v1) + 4)) = temp_copy;
      sp50[0] = 0;
      sp50[1] = 0;
      sp40 = D_80077870;
      objBuildPoseMatrix(var_s4, sp10, 0, (u16) temp_a3_2);
      var_s0 += 0x48;
      ((__repair_field_A0 *)var_s4)->value = 0;
      objBuildPoseMatrix(var_s5, sp10, 1);
      ((__repair_field_A0 *)var_s5)->value = 0;
      *((s8 *) (((s8 *) var_s3) + 0x310)) = (s8) var_s6;
      var_s6 += 1;
    }
    else
    {
      ((__repair_field_A0 *)var_s1)->value = 1;
      ((__repair_field_A0 *)var_s2)->value = 1;
      *((s8 *) (((s8 *) var_s3) + 0x310)) = 0;
      ((__repair_field_A0 *)var_s4)->value = 1;
      ((__repair_field_A0 *)var_s5)->value = 1;
    }
    do { var_s5 += 0xCC;
    var_s4 += 0xCC;
    var_s3 += 1;
    var_s2 += 0xCC;
    var_s1 += 0xCC;
    var_s7 += 1; } while (0);
    goto loop_1;
  }

  objBuildPoseMatrix(&D_80092484, workBuffer + (D_8007BB06 * 0x48), 1);
}

