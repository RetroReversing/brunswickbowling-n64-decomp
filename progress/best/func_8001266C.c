extern volatile unsigned int D_8007F580[];
inline static int inline_fn(u8 *arg0)
{
  return (*arg0) * 8;
}

inline static volatile unsigned int *inline_fn2(void *arg0)
{
  return inline_fn((u8 *) (((char *) arg0) + 0x22)) + D_8007F580;
}

void func_8001266C(void *arg0)
{
  return (unsigned char) (*inline_fn2(arg0));
}

