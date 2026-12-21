/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setActiveObject(void **, void *, s32);    /* extern */
s32 func_800233FC(void *, s16);                 /* extern */
extern void *tempoEventObj;
extern s32 D_80089820;
extern s32 D_80089824;
extern s32 blinkTimer;

void func_800238B4(void *arg0) {
  void *sp10;
void *__repair_phase_sp10;
  void *sp18;
  void *sp18_b1;
  void *sp20;
  void *sp28;
  void *sp30;
  s32 temp_s0;
  void *temp_a1;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v1;
  void *var_v0;
void *__repair_phase_var_v0;
  void **__base_D_80082780;
  __base_D_80082780 = &tempoEventObj;
  do
  {
    __repair_phase_sp10 = (*__base_D_80082780);
    D_80089820 = 1;
    temp_s0 = (*(s16 *)((s8 *)arg0 + 0x4A));
    temp_a1 = (*(void **)((s8 *)arg0 + 0x10));
    D_80089824 = blinkTimer;
  }
  while (0);
  if ((*(s32 (**)(void *, void *, void **))((s8 *)temp_a1 + 0x74))(arg0 + (*(s16 *)((s8 *)temp_a1 + 0x70)), temp_a1, __base_D_80082780) < temp_s0)
  {
    temp_v0 = (*(void **)((s8 *)arg0 + 8));
    sp18 = temp_v0;
    if (__repair_phase_sp10 == temp_v0)
    {
      if ((*(s16 *)((s8 *)arg0 + 0x4C)) > 0)
      {
        setActiveObject(__base_D_80082780, NULL, 1);
        (*(s16 *)((s8 *)arg0 + 0x4C)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0x4C)) - 1);
        func_800233FC(arg0, (*(s16 *)((s8 *)arg0 + 0x20)));
      }
    }
    else
    {
      var_v0 = (*(void **)((s8 *)__repair_phase_sp10 + 4));
      sp20 = __repair_phase_sp10;
      sp10 = var_v0;
    }
  }
  else
  {
    temp_v1 = __repair_phase_sp10;
    sp18_b1 = temp_v1;
    sp10 = ((*(void **)((s8 *)temp_v1 + 4)));
    temp_v0_2 = (*(void **)((s8 *)arg0 + 8));
    sp28 = temp_v0_2;
    { s8 *__loop_base = (s8 *)temp_v1 + 4;
    if (temp_v1 == temp_v0_2)
    {
      __repair_phase_var_v0 = (*(void **)((s8 *)((*(void **)(__loop_base))) + 4));
      sp30 = ((*(void **)(__loop_base)));
      sp10 = __repair_phase_var_v0;
    }
  }
  do { do { do { do { do { setActiveObject(__base_D_80082780, sp10, 1); } while (0); } while (0); } while (0); } while (0); } while (0);
}
 }
