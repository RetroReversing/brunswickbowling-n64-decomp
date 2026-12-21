s32 isPlayerIdFree();
extern char playerNames[];
extern u8 playerOrder[];
void func_80030940(void *arg0, s32 *arg1, s32 arg2)
{
  s32 sp10[26];
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0;
  
  s32 var_a1;
s32 __repair_phase_var_a1;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_s0;
  s32 var_s1;
  char *var_a1_2;
  u8 *var_v0;
  u8 *var_v1;
  s32 temp_a0;
    char *__base_D_8007F618;

    __base_D_8007F618 = playerNames;
  var_s1 = 0;
  do { var_s0 = 0x64; } while (0);
  var_a0 = 0;
  if ((*((s32 *) (((char *) arg0) + 0x44))) == 9)
  {
    var_a0 = isPlayerIdFree(arg0) != 0;
  }
  var_a2 = 0;
  if (var_a0 == 0)
  {
    temp_v0 = *((s32 *) (((char *) arg0) + 0x44));
    switch (temp_v0)
    {
      case 4:

      case 5:
        var_s1 = ((*((s32 *) (((char *) arg0) + 0x78))) * 2) + 6;
        do { do { do { var_s0 = 0x64 - var_s1; } while (0); } while (0); } while (0);
        goto block_9;

      case 6:
        var_s0 = ((*((s32 *) (((char *) arg0) + 0x78))) * 2); do { do { do { var_s0 += 1; } while (0); } while (0); } while (0);
        do { var_s1 = 5; } while (0);
        if (var_s0 < (*arg1))
      {
        *arg1 = var_s0;
      }
        goto block_9;

      case 7:

      case 8:

      case 9:
        var_s0 = 1;
        *arg1 = 1;
        var_s1 = 0xB - (*((s32 *) (((char *) arg0) + 0x44)));
        block_9:
      var_a2 = 0;

        break;

    }

  }
  var_a1 = var_s1;
  do {
        temp_v1 = var_a1 + var_s0;
    } while (0);
  while (1) {
      if (var_a1 < temp_v1) {
            do { 
          var_v0 = (sp10) - (-var_a2);
          temp_a0 = *(var_a1 + playerOrder);
          if (((*((s32 *) (((char *) ((temp_a0 * 0x5C) + __base_D_8007F618)) + 0x28))) != 0) || ((var_v0 = (sp10) + var_a2, (var_a1 < (var_s1 + (*arg1))) != 0)))
          {
            *var_v0 = temp_a0;
            var_a2 += 2;
            var_a2--;
          } } while (0);
          var_a1 += 1;
      } else {
          break;
      }
  }

  var_a1 = (*arg1) - 1;
  var_a2 = var_a2 - 1;
  var_a1_2 = var_a2 + (sp10);
  temp_a0 = var_a1;
  __repair_phase_var_a1 = temp_a0;
  while (1) {
      if (var_a2 >= 0) {
          var_v1 = arg2 + __repair_phase_var_a1;
          if ((temp_a0 == var_a2) || ((var_v1 = arg2 + temp_a0, (*((s32 *) (((char *) (((*((u8 *) var_a1_2)) * 0x5C) + __base_D_8007F618)) + 0x28))) != 0)))
          {
            temp_a0 -= 1;
            *var_v1 = *((u8 *) var_a1_2);
          }
          var_a1_2 -= 1;
          var_a2 -= 1;
      } else {
          break;
      }
  }

}

