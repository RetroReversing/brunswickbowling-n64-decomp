s32 func_80038640();
s32 func_800479C8();
s32 func_8005ACC0();
extern s32 D_8007E4E0;
extern volatile unsigned int D_80081AD0[];
extern char D_8008CBC0[];
extern char D_8008CBF0[];
extern char D_8008CC20[];
extern char D_8008CC3C[];
extern char D_800926E8[];
void func_80038924(s32 arg0, s32 arg1)
{
    u8 *__base_D_8008CC20;
  char *__base_D_8008CC3C;
  s8 sp10[8];
  s32 sp18;
  s32 sp1C;
  s32 *temp_s0;
  s32 temp_s0_2;
  s32 var_s0;
  u8 temp_a0;
  s32 temp;

    __base_D_8008CC20 = 0;
  var_s0 = 0;
  switch (arg1)
  {
    case 1:
      var_s0 = 0;

    default:
      goto block_15;

    case 2:
      var_s0 = 1;
      goto block_15;

    case 3:
      var_s0 = 2;
      goto block_15;

    case 10:
      var_s0 = 3;
      goto block_15;

    case 8:
      var_s0 = 4;
      goto block_15;

    case 12:
      var_s0 = 5;
      goto block_15;

    case 9:
      var_s0 = 6;
      goto block_15;

    case 4:
      var_s0 = 7;
      goto block_15;

    case 11:
      var_s0 = 8;
      goto block_15;

    case 5:
      var_s0 = 9;
      goto block_15;

    case 6:
      var_s0 = 0xA;
      goto block_15;

    case 7:
      var_s0 = 0xB;
      goto block_15;

  }

  goto after_switch_tail;
  block_15:
  temp_a0 = *((u8 *) (((char *) (*((D_8007E4E0 * 4) + D_80081AD0))) + 0x19));

  temp = (s32) temp_a0;
  if (temp < 7)
  {
    __base_D_8008CC3C = D_8008CC3C;
    temp_s0 = (var_s0 * 4) + __base_D_8008CC3C;
    do {
 __base_D_8008CC20 = D_8008CC20;
 do { func_8005ACC0(*temp_s0, *(s32 *)(__base_D_8008CC20 + (temp_a0 * 4)), 2); } while (0); } while (0);
    func_800479C8(D_800926E8, *temp_s0);
  }
  else
  {
    s8 *t = sp10; t[0] = 0x76;
    func_80038640(temp_a0, sp10, &sp18, &sp1C);
    do { } while (0);
    if (sp1C != 0)
    {
      s32 *var_v1_a1;
      var_v1_a1 = D_8008CBF0;
      temp_s0_2 = *((var_s0 * 4) + var_v1_a1);
    }
    else
    {
      s32 *var_v1_a2;
      var_v1_a2 = D_8008CBC0;
      temp_s0_2 = *((var_s0 * 4) + var_v1_a2);
    }
    func_8005ACC0(temp_s0_2, sp10, 2);
    func_800479C8(D_800926E8, temp_s0_2);
  }
  after_switch_tail:
  ;

  ;
}

