extern void *gfxDlCursor;
extern s32 D_8009DB10;
extern s32 D_8009DB14;
extern s32 D_8009DB18;
void *func_80051B5C(void *arg0, f32 unused_parameter, void *arg1)
{
    u32 lc0_;
  s32 temp_v1;
  s32 texture;
  s32 var_t4;
  u32 tile_command;
  void *temp_t5_2;
  void *temp_t5_8;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *var_a1;
  void *var_a2;
  void *var_a3;
  void *var_t0;
  void *var_t1;
  void *var_t2;
  void *var_v0;
  temp_v1 = (*((u8 *) (((char *) arg0) + 0))) & 7;
  switch (temp_v1) {
  case 0:
  {
      do { temp_v1_4 = arg1;
        arg1 += 8;
      var_a1 = arg1;
      arg1 += 8;
      var_a2 = arg1;
      arg1 += 8;
      var_t1 = arg1;
      arg1 += 8; } while (0);
      tile_command = 0xF5000100;
      var_a3 = arg1;
      arg1 += 8;
      var_t2 = arg1;
      arg1 += 8;
      var_t4 = 0x0703C000;
            var_t0 = arg1;
    arg1 += 8;
      *((s32 *) (((char *) temp_v1_4) + 0)) = 0xBA000E02;
      *((s32 *) (((char *) temp_v1_4) + 4)) = 0x8000;
      *((s32 *) (((char *) var_a1) + 0)) = 0xFD100000;
      D_8009DB10 = 0x1000;
      texture = *((s32 *) (((char *) arg0) + 0x18));
      D_8009DB14 = 0x40;
      D_8009DB18 = 0x40;
      goto block_13;
  }
  case 1:
  {
    temp_v1_5 = arg1;
    arg1 += 8;
    var_a1 = arg1;
    arg1 += 8;
    var_a2 = arg1; lc0_ = 0x07000000;
    arg1 += 8;
    var_t1 = arg1;
    arg1 += 8;
    tile_command = 0xF5000100;
    var_a3 = arg1;
    arg1 += 8;
    var_t2 = arg1;
    arg1 += 8;
    var_t4 = 0x073FC000;
        var_t0 = arg1;
    arg1 += 8;
    *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBA000E02;
    *((s32 *) (((char *) temp_v1_5) + 4)) = 0x8000;
    *((s32 *) (((char *) var_a1) + 0)) = 0xFD100000;
    D_8009DB10 = 0x800;
    D_8009DB14 = 0x40;
    texture = *((s32 *) (((char *) arg0) + 0x18));
    D_8009DB18 = 0x20;
    block_13:
    *((s32 *) (((char *) var_a1) + 4)) = texture;

    *((s32 *) (((char *) var_a2) + 0)) = 0xE8000000;
    *((s32 *) (((char *) var_a2) + 4)) = 0;
    *((s32 *) (((char *) var_t1) + 4)) = lc0_;
    *((s32 *) (((char *) var_t1) + 0)) = tile_command;
    *((s32 *) (((char *) var_a3) + 0)) = 0xE6000000;
    *((s32 *) (((char *) var_a3) + 4)) = 0;
    *((s32 *) (((char *) var_t2) + 0)) = 0xF0000000;
    *((s32 *) (((char *) var_t2) + 4)) = var_t4;
    *((s32 *) (((char *) var_t0) + 0)) = 0xE7000000;
    *((s32 *) (((char *) var_t0) + 4)) = 0;
    block_16:
    var_v0 = arg1;
    break;
  }
  case 2:
  {
      temp_v1_2 = arg1;
      arg1 += 8;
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
  case 5:
  {
    temp_v1_3 = arg1;
    arg1 += 8;
    *((s32 *) (((char *) temp_v1_3) + 0)) = 0xBA000E02;
    *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
    D_8009DB10 = 0x400;
    D_8009DB14 = 0x20;
    D_8009DB18 = 0x20;
    goto block_16;
  }
  default:
    var_v0 = arg1;
    break;
  }
  arg1 += 8;
  *((s32 *) (((char *) var_v0) + 0)) = 0xE7000000;
 do { *((s32 *) (((char *) var_v0) + 4)) = 0; } while (0);
  gfxDlCursor = arg1;
  return arg1;
}
