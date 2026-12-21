extern s32 pinScoringDisabled;
s32 isFrameOver(void *arg0)
{
  s32 var_a0;
  s32 var_a2;
  u8 temp_v1;
  u8 temp_v1_2;
  if ((*((s32 *) (((s8 *) pinScoringDisabled) + 0))) != 0)
  {
    temp_v1 = *((u8 *) (((s8 *) arg0) + 0xD));
    switch (temp_v1)
    {
      case 0:
        return var_a2;

      case 1:
 do { var_a0 = 0; if (((*((s32 *) (((s8 *) pinScoringDisabled) + 8))) != 0) || ((*((u8 *) (((s8 *) arg0) + 6))) != 2)) { goto block_7; } return var_a0; } while (0);

      default:
        return 1;

    }

  }
  else
  {
    s32 var_a2_a1;
    if (((*((u8 *) (((s8 *) arg0) + 0x12))) ^ 9) == 0)
    {
      temp_v1_2 = *((u8 *) (((s8 *) arg0) + 0xD));
      var_a0 = 0;
      if (temp_v1_2 != 3)
      {
        if ((temp_v1_2 == 2) && (((*((u8 *) (((s8 *) arg0) + 0xF))) + (*((u8 *) (((s8 *) arg0) + 0x10)))) < 0xA))
        {
          goto block_7;
        }
      }
      else
      {
        block_7:
        var_a0 = 1;

      }
      return var_a0;
    }
    var_a2_a1 = 0;
    if ((((u8) (*((u8 *) (((s8 *) arg0) + 0xD)))) >= 2U) || (((*((s32 *) (((s8 *) arg0) + 0xC))) & 0xFF00FF) == 0x1000A))
    {
      var_a2_a1 = 1;
    }
    return var_a2_a1;
  }
}
