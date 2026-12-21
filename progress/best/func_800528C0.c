s32 applyViModeScale();
s32 func_80052ABC(void);
u64 func_800570C0(s32, s32, s32, s32);
s32 readPendingCounter(void);
u32 osGetTime();
s32 osRecvMesg(s32 *, s16 **, s32);
s32 osViBlack(s32);
extern volatile s32 gfxFrameCount;
extern s32 D_8009CBC0;
extern s32 gfxBufferIndex;
extern u32 D_8009DB68;
extern u32 D_8009DB6C;
extern u32 spTaskFlag;
extern s32 D_800A1FD0;
extern unsigned char lastFrameTick;
extern u32 D_800A2104;
extern volatile unsigned long D_800A2108;
inline static int inline_fn(s16 arg0, int arg1)
{
  return arg0 != arg1;
}

inline static int inline_fn2(u32 arg0, u32 arg1)
{
  return arg0 - arg1;
}

void func_800528C0(void)
{
    s32 cmp_const0 = 2;
  s32 *__base_D_800A1FD0;
  s16 *sp10;
  s16 temp_v1;
  u32 temp_a1;
  u32 temp_v1_2;
  unsigned int temp_ret;
  void *temp_s1;
  s32 *__base_D_8009CBC0;
  s32 *temp;
  u32 temp2;
  __base_D_8009CBC0 = &D_8009CBC0;
  __base_D_800A1FD0 = &D_800A1FD0;
  temp = __base_D_800A1FD0 - 0x86C;
  temp_s1 = temp;
  for (;;)
  {
    loop_3:
    osRecvMesg(__base_D_800A1FD0, &sp10, 1);

    temp_v1 = *sp10;
    if (cmp_const0 == temp_v1)
    {
      temp_ret = osGetTime();
      ;
      temp_a1 = inline_fn2(temp_v1_2, D_800A2104);
      *((u32 *) 0x8009db68) = (u32) func_800570C0((inline_fn2(inline_fn2(temp_ret, lastFrameTick), ((u32) temp_ret) < ((u32) D_800A2104)) << 6) | (temp_a1 >> 0x1A), temp_a1 << 6, 0, 0xBB8);
      gfxFrameCount = gfxFrameCount - (1);
      *((s32 *) (((s8 *) temp_s1) + 0x220C)) = 3;
      continue;
    }
    if (temp_v1 < 3)
    {
      if ((temp_v1 != 1))
      {
      }
      else
      {
        spTaskFlag += 1;
        do
        {
          D_800A2108 += 1;
        }
        while (0);
        if (((*((s32 *) (((s8 *) temp_s1) + 0x220C))) == 3) && (readPendingCounter() == (*(((gfxBufferIndex ^ 1) * 4) + __base_D_8009CBC0))))
        {
          temp2 = (u32) spTaskFlag;
          if (temp2 >= ((u32) D_8009DB68))
          {
            *((s32 *) (((s8 *) temp_s1) + 0x220C)) = 0;
          }
        }
      }
      goto loop_3;
    }
    if ((temp_v1 != 4))
    {
      goto loop_3;
    }
    func_80052ABC();
    applyViModeScale();
    gfxFrameCount += 2;
    osViBlack(1);
    continue;
    break;
  }

}

