/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_80083950;
extern s32 blinkSprite;
extern s32 D_80092788;

void func_800192F4(void *arg0) {
  s32 *sp0;
  s32 *var_v0;
  s32 var_a0;
  s32 *__base_D_80083950;
    s32 *__base_D_8008AAA0;

    __base_D_8008AAA0 = &blinkSprite;
  D_80092788 = 1;
  { do {  } while (0); }
  __base_D_80083950 = &D_80083950;
  { s32 *__fence___base_D_8008AAA0; do { do { __fence___base_D_8008AAA0 = __base_D_8008AAA0; } while (0); } while (0); M2C_FIELD(__fence___base_D_8008AAA0, s16 *, 0x24) = 0xF0; }
  do { { s32 *__fence___base_D_8008AAA0; do { do { __fence___base_D_8008AAA0 = __base_D_8008AAA0; } while (0); } while (0); M2C_FIELD(__fence___base_D_8008AAA0, s32 *, 0x14) = 0; }
  var_v0 = M2C_FIELD(arg0, s32 **, 8); } while (0);
  var_a0 = 1;
  loop_1:
  sp0 = var_v0;
  if (sp0 == (arg0 + 8))
  {
    do { var_a0 = 0; } while (0);
  }
  else
  {
    if (sp0 != __base_D_80083950)
    {
      var_v0 = *sp0;
      goto loop_1;
    }
  }
  if (var_a0 != 0)
  {
    __base_D_80083950 = &D_80083950;
    M2C_FIELD(M2C_FIELD((&D_80083950), void **, 0), void ***, 4) = (void **) M2C_FIELD((&D_80083950), void ***, 4);
    *M2C_FIELD(__base_D_80083950, void ***, 4) = M2C_FIELD(__base_D_80083950, void **, 0);
  }
}

