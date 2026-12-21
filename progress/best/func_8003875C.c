s32 getSlotLabel();
s32 releaseAndFlushSlot();
s32 loadObject();
s32 setObjectTilt();
s32 setObjectPos(s32, f32, f32, f32);
s32 func_80050EA4();
s32 func_8005A7B0();
s32 func_8005A970();
extern char D_80077FF8[];
extern s32 currentPlayer;
extern char playerNameTable[];
extern s32 oilPatternIndex;
extern char D_800926E8[];
void func_8003875C(s32 arg0, s32 arg1)
{
    char *held_D_80081AD0 = playerNameTable;
  s32 __repair_entry_var_t2;
  char *__base_D_800926E8;
  char sp18[0x10];
  char sp28[0x8];
  s32 sp30;
  s32 sp34;
  char *var_a3;
  unsigned long long temp_v0_2;
  s32 temp_v0_3;
  s32 var_a1;
  s32 var_t1;
  s32 var_t2;
  s32 var_v1;
  u16 temp_a0;
  u32 var_t4;
  void *temp_v0;
  do { releaseAndFlushSlot(); } while (0);
  getSlotLabel(*((u8 *) (((s8 *) (*(s32 *)((currentPlayer * 4) + held_D_80081AD0))) + 0x19)), sp28, &sp30, &sp34);
  func_8005A970(sp18, sp28);
  if (arg1 != 0)
  {
    func_8005A7B0(sp18, D_80077FF8);
  }
  __base_D_800926E8 = D_800926E8;
  loadObject(__base_D_800926E8, sp18, 1, 1, 1);
  if (arg1 != 0)
  {
    setObjectPos(__base_D_800926E8, -365.0f, 380.0f, 800.0f);
    setObjectTilt(__base_D_800926E8, 0x3FC90FDB);
  }
  else
  {
    /*__repair_loop_weight*/do {do {do { var_t4 = 0; } while (0);} while (0);} while (0);
    if (oilPatternIndex == 0xE)
    {
      var_t2 = 0;
      loop_6:
      if (var_t4 < ((u32) (*((u32 *) (((s8 *) (*((void **) (((s8 *) __base_D_800926E8) + 0xC8)))) + 0x10)))))
      {
        temp_v0 = var_t2 + (*((s32 *) (((s8 *) (*((void **) (((s8 *) __base_D_800926E8) + 0xC8)))) + 0x30)));
        var_t1 = 0;
        if ((*((u16 *) (((s8 *) temp_v0) + 0x1C))) != 0)
        {
          __repair_entry_var_t2 = var_t2;
          var_a3 = *((s16 **) (((s8 *) temp_v0) + 0x14));
          loop_goto_1:
          {
            temp_a0 = (u16) (*((s16 *) var_a3));
            {
              temp_v0_2 = (((s32) ((*((s16 *) var_a3)) & 0xF800)) >> 0xB) - 4;
            }
            var_a1 = temp_v0_2;
            if (temp_v0_2 < 0)
            {
              var_a1 = 0;
            }
            temp_v0_3 = (((u32) (temp_a0 & 0x7C0)) >> 6) - 4;
            if (temp_v0_3 < 0) var_v1 = temp_v0_3 = 0; else var_v1 = temp_v0_3;
            *((s16 *) var_a3) = ((var_v1 << 6) | ((var_a1 <<= 0xB) | (((u32) (temp_a0 & 0x3E)) >> 1))) | (temp_a0 & 1);
            var_a3 += 2;
            var_t1 += 1;
          }

          if (var_t1 < ((s32) (*((u16 *) (((s8 *) (__repair_entry_var_t2 + (*((s32 *) (((s8 *) (*((void **) (((s8 *) __base_D_800926E8) + 0xC8)))) + 0x30))))) + 0x1C)))))
          {
            goto loop_goto_1;
          }
        }
        var_t2 += 0x20;
        var_t4 += 1;
        goto loop_6;
      }

    }
  }
  func_80050EA4();
}

