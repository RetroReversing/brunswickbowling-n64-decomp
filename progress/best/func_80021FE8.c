s32 func_80029704();
s32 func_80039738();
s32 func_80051120();
extern char D_8008CEB0[];
extern char D_8008CF28[];
extern void *D_8008D8E8;
extern char D_8008ED80[];
extern void *D_8008ED84;
inline static s8 *inline_fn(void *arg0)
{
  return ((s8 *) arg0) + 0x40;
}

inline static s32 inline_fn2(s32 arg0)
{
  return arg0 >> 1;
}

typedef struct { unsigned char pad[4]; void * value; } __repair_field_4;
void func_80021FE8(void *arg0, void *arg1, void **arg2)
{
int __repair_literal;

  void **__base_D_8008ED84;
  void **__base_D_8008ED84_entry;
  char *__base_D_8008ED80;
  s16 var_s0;
  s32 temp_a1;
  s32 var_s1;
  void **var_a2;
  void *temp_s2;
  void *var_a0;
  void *var_a1;
  var_a1 = arg1;
  var_a0 = arg0;
  var_a2 = arg2;
  temp_s2 = var_a0;
  if ((*((s32 *) (((s8 *) temp_s2) + 0x4C))) != (-1))
  {
    void *__rise;
    void *var_a1_a1;
    void *var_a0_a1;
    void **var_a2_a1;
    __rise = (void *) (((__repair_field_4 *)D_8008ED80)->value);
    var_a2_a1 = &D_8008D8E8;
    var_a0_a1 = D_8008D8E8;
    *((void **) (((s8 *) temp_s2) + 0x54)) = __rise;
    *((void **) (((s8 *) temp_s2) + 0x50)) = var_a0_a1;
    var_a1_a1 = *((void **) (((s8 *) temp_s2) + 0x4C));
    ((__repair_field_4 *)D_8008ED80)->value = var_a1_a1;
    D_8008D8E8 = *((void **) (((s8 *) temp_s2) + 0x4C));
  }
  else
  {
    __base_D_8008ED84_entry = &D_8008ED84;
    *__base_D_8008ED84_entry = NULL;
    D_8008D8E8 = NULL;
  }
  do
  {
    do
    {
      do
      {
        /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if ((*((s32 *) (((s8 *) temp_s2) + 0x14))) != 0)
  {
    func_80051120(arg0);
    temp_a1 = *((s32 *) (((s8 *) temp_s2) + 0x48));
    func_80029704(*((s32 *) (((s8 *) temp_s2) + 0x44)), temp_a1, 0, 0);
    do { var_s0 = inline_fn2((s32) (0xF0 - temp_a1)) + 0xA; } while (0);
__repair_literal = 0;

    if ((*((s32 *) (((s8 *) temp_s2) + 0x40))) > __repair_literal)
    {
      __repair_rows:
      {
        do { do { var_s0 += 0xF; } while (0);
        func_80039738(D_8008CEB0, 0, 1, 0x140, (s32) var_s0, *((s32 *) ((var_s1 * 4) + (*((s32 *) (((s8 *) temp_s2) + 0x14))))));
        do { var_s1 += 1; } while (0); } while (0);
      }

      if (var_s1 < (*((s32 *) (((s8 *) temp_s2) + 0x40))))
      {
        goto __repair_rows;
      }
    }
  }
  func_80039738(D_8008CF28, 0, 1, (s16) (0x140 - (((s32) (*((s32 *) (((s8 *) temp_s2) + 0x44)))) >> 2)), (s32) ((s16) (((((*((s32 *) inline_fn(temp_s2))) - 1) * 0xF) + inline_fn2((s32) (0xF0 - (*((s32 *) (((s8 *) temp_s2) + 0x48)))))) + 0x1E)), *((s32 *) (((s8 *) temp_s2) + 0x18)));
  func_80039738(D_8008CF28, 0, 1, (s16) ((((s32) (*((s32 *) (((s8 *) temp_s2) + 0x44)))) >> 2) + 0x140), (s32) ((s16) (((((*((s32 *) (((s8 *) temp_s2) + 0x40))) - 1) * 0xF) + inline_fn2((s32) (0xF0 - (*((s32 *) (((s8 *) temp_s2) + 0x48)))))) + 0x1E)), *((s32 *) (((s8 *) temp_s2) + 0x1C)));
  if ((*((void **) (((s8 *) temp_s2) + 0x4C))) != ((void *) (-1)))
  {
    *__base_D_8008ED84 = *((void **) (((s8 *) temp_s2) + 0x54));
    D_8008D8E8 = *((void **) (((s8 *) temp_s2) + 0x50));
  }
}

