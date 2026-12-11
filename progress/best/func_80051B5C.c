extern void *D_8009CC60;
extern s32 D_8009DB10;
extern s32 D_8009DB14;
extern s32 D_8009DB18;
void *func_80051B5C(void *arg0, void *arg1)
{
  s32 temp_v1;
  s32 var_t4;
  void *temp_t5_2;
  void *temp_t5_8;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *var_a1;
  void *var_a3;
  void *var_t0;
  void *var_t1;
  void *var_t2;
  void *var_t5;
  void *var_v0;
  temp_v1 = (*((u8 *) (((char *) arg0) + 0))) & 7;
  var_t5 = arg1;
  if (temp_v1 == 1)
  {
    void *var_a2;
    temp_t5_8 += 8;
    temp_v1_5 = var_t5;
    temp_t5_8 += 8;
    temp_t5_8 = var_t5 + 8;
    temp_t5_8 += 8;
    var_a1 = temp_t5_8;
    temp_t5_8 += 8;
    var_a2 = temp_t5_8;
    temp_t5_8 += 8;
    var_t1 = temp_t5_8;
    var_a3 = temp_t5_8;
    var_t2 = temp_t5_8;
    var_t4 = 0x073FC000;
    var_t5 = temp_t5_8 + 8;
    var_t0 = temp_t5_8;
    *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBA000E02;
    *((s32 *) (((char *) temp_v1_5) + 4)) = 0x8000;
    *((s32 *) (((char *) var_t5) + 8)) = 0xFD100000;
    D_8009DB10 = 0x800;
    D_8009DB14 = 0x40;
    D_8009DB18 = 0x20;
    block_13:
    *((s32 *) (((char *) var_a1) + 4)) = *((s32 *) (((char *) arg0) + 0x18));

    *((s32 *) (((char *) var_a2) + 0)) = 0xE8000000;
    *((s32 *) (((char *) var_a2) + 4)) = 0;
    *((s32 *) (((char *) var_t1) + 4)) = 0x07000000;
    *((s32 *) (((char *) var_t1) + 0)) = 0xF5000100;
    *((s32 *) (((char *) var_a3) + 0)) = 0xE6000000;
    *((s32 *) (((char *) var_a3) + 4)) = 0;
    *((s32 *) (((char *) var_t2) + 0)) = 0xF0000000;
    *((s32 *) (((char *) var_t2) + 4)) = var_t4;
    *((s32 *) (((char *) var_t0) + 0)) = 0xE7000000;
    *((s32 *) (((char *) var_t0) + 4)) = 0;
    block_16:
    var_v0 = var_t5;

  }
  else
    if (temp_v1 >= 2)
  {
    if (temp_v1 == 2)
    {
      temp_v1_2 = var_t5;
      var_t5 += 8;
      *((s32 *) (((char *) temp_v1_2) + 0)) = 0xBA000E02;
      *((s32 *) (((char *) temp_v1_2) + 4)) = 0;
      do
      {
        D_8009DB10 = 0x800;
      }
      while (0);
      D_8009DB14 = 0x40;
      D_8009DB18 = 0x20;
      goto block_16;
    }
    temp_v1_3 = var_t5;
    if (temp_v1 != 5)
    {
      var_v0 = var_t5;
    }
    else
    {
      var_t5 += 8;
      *((s32 *) (((char *) temp_v1_3) + 0)) = 0xBA000E02;
      *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
      D_8009DB14 = 0x20;
      D_8009DB18 = 0x20;
      D_8009DB10 = 0x400;
      goto block_16;
    }
  }
  else
  {
    temp_v1_4 = var_t5;
    if (temp_v1 != 0)
    {
      var_v0 = var_t5;
    }
    else
    {
      void *var_a2;
      temp_t5_2 = var_t5 + 8;
      var_a1 = temp_t5_2;
      temp_t5_2 += 8;
      var_a2 = temp_t5_2;
      temp_t5_2 += 8;
      var_t1 = temp_t5_2;
      temp_t5_2 += 8;
      var_a3 = temp_t5_2;
      temp_t5_2 += 8;
      var_t2 = temp_t5_2;
      temp_t5_2 += 8;
      var_t4 = 0x0703C000;
      var_t5 = temp_t5_2 + 8;
      var_t0 = temp_t5_2;
      *((s32 *) (((char *) temp_v1_4) + 0)) = 0xBA000E02;
      *((s32 *) (((char *) temp_v1_4) + 4)) = 0x8000;
      *((s32 *) (((char *) var_t5) + 8)) = 0xFD100000;
      D_8009DB18 = 0x40;
      D_8009DB14 = 0x40;
      D_8009DB10 = 0x1000;
      goto block_13;
    }
  }
  var_t5 += 8;
  *((s32 *) (((char *) var_v0) + 0)) = 0xE7000000;
 do { *((s32 *) (((char *) var_v0) + 4)) = 0; } while (0);
  D_8009CC60 = var_t5;
  return var_t5;
}
