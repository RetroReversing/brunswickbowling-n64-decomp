extern unsigned char D_80081A08;
extern unsigned char D_80081A09;
s32 func_80012DA8();
s32 func_8002FDB0();
s32 func_800318E4();
extern char D_8007F618[];
extern char D_8008B130[];
inline static int inline_fn(s32 *arg0)
{
  return (*arg0) * 0x1C;
}

void func_800317F4(s32 arg0)
{
  int debug = 0;
  char *__base_D_8007F618;
  unsigned char *__base_D_80081A08;
  void *temp_s1;
  s32 *temp;
  __base_D_80081A08 = &D_80081A08;
  func_800318E4(arg0, 2, __base_D_80081A08);
  { s32 old, add, sum; do { do { do {  old = arg0;  } while (0); } while (0); } while (0);add = 0x24;sum = old + add;arg0 = sum; }
  temp_s1 = arg0;
  loop_goto_1:
  {
    loop_goto_2:
    {
      __base_D_8007F618 = D_8007F618;
      temp = (s32 *) (((char *) temp_s1) + 4);
      func_80012DA8(((*__base_D_80081A08) * 0x5C) + __base_D_8007F618, 1, func_8002FDB0(0, *((s32 *) (((char *) (((*temp) * 0x1C) + D_8008B130)) + 0x10))));
    }
    if (0)
    {
        goto loop_goto_2;
    }
  }

  if (debug)
  {
    goto loop_goto_1;
  }
  func_80012DA8((D_80081A09 * 0x5C) + __base_D_8007F618, 2, func_8002FDB0(1, *((s32 *) (((char *) (inline_fn((s32 *) (((char *) temp_s1) + 4)) + D_8008B130)) + 0x10))));
}

