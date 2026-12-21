#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 setVoiceSlotWord13C(s32 *, s32);
extern s32 D_800891BC;
extern s32 voiceSlotBase;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 == arg1;
}

/* Stores 1 in voiceSlotBase's +0x13C word when D_800891BC is zero, otherwise 0. */ void func_80013758(void)
{
  setVoiceSlotWord13C(&voiceSlotBase, inline_fn(D_800891BC, 0));
}


