#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097F4C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006531C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A10C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091F2C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BDBDC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C27C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C3EC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateAudioVoices in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 alSynStopVoice(s32 *, s32);
s32 func_8005C024(s32);
s32 func_8005C434(s32 *, s32);
s32 func_8005C9A0(s32 *, s32);
s32 func_8005CA2C(s32 *, s32);
s32 func_8005CB90(s32 *, s32, f32);
s32 func_8005CD14(s32 *);
s32 func_8005CF0C(s32 *);
f32 func_8005CFC4(s32 *);
f32 func_8005D01C(s32 *);
s32 func_8005D080(s32 *);
s32 func_8005D144(s32 *);
extern s32 D_800A5A54;
extern s32 D_800A5A58;
extern s32 *D_800A5A5C;
extern s32 D_800A5A68;
extern s32 D_800A5A94;
extern s32 D_800A5A98;
extern s32 D_800A5A9C;
extern s32 D_800A5AA0;
extern s32 D_800A5D10;
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Audio driver tick: drains the event queue, then advances and updates each active voice. */ s32 func_8005C13C(void)
{
  f32 gain;
  s32 *voice;
  s32 nextEventHead;
  s32 remaining;
  s32 newPos;
  s32 voiceIndex;
  s32 synVoiceOffset;
  void *voiceFields;
  if (D_800A5A94 != D_800A5A98)
  {
    do
    {
      func_8005C024(D_800A5AA0 + (D_800A5A94 * 8));
      nextEventHead = D_800A5A94 + 1;
      D_800A5A94 = nextEventHead;
      if (nextEventHead == D_800A5A9C)
      {
        D_800A5A94 = 0;
      }
    }
    while (D_800A5A94 != D_800A5A98);
  }
  voiceIndex = inline_fn(4);
  voice = D_800A5A5C;
  if ((D_800A5A54 - 4) > inline_fn(4))
  {
    s32 noRemaining = inline_fn(1);
    voiceFields = ((s8 *) voice) + 0xAA;
    synVoiceOffset = inline_fn(0x70);
    loop_1:
    {
      if (((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0) && (!((*voice) & 1)))
      {
        if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) != 0)
        {
          func_8005C9A0(voice, voiceIndex);
        }
        newPos = (*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) + (*((u16 *) (((s8 *) voiceFields) + (-0xE))));
        *((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))) = newPos;
        if ((*((u16 *) (((s8 *) voiceFields) + inline_fn(0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - newPos) < 0)
          {
            loop_12:
            if ((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0)
            {
              func_8005C434(voice, voiceIndex);
              if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) >= 0)
              {
                goto block_14;
              }
              goto loop_12;
            }

          }
          else
          {
            block_14:
            if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6)))) != 0)
            {
              goto block_15;
            }

          }
        }
        else
        {
          block_15:
          if (((*((s32 *) (((s8 *) voiceFields) + (-0x72)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x96)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
          {
            func_8005D080(voice);
          }

          if (((*((s32 *) (((s8 *) voiceFields) + (-0x76)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x92)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) < 0))
          {
            func_8005D144(voice);
          }
          remaining = *((s32 *) (((s8 *) voiceFields) + (-0x9A)));
          if ((remaining != noRemaining) && ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9A))) = remaining - 1, (remaining - 1) == noRemaining)))
          {
            *((s32 *) (((s8 *) voiceFields) + (-0x72))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x76))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x36))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x32))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0x66))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0xA2))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6))) = 0;
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              *((u8 *) (((s8 *) voiceFields) + 0x1F)) = 0U;
              alSynStopVoice(&D_800A5D10, D_800A5A58 + synVoiceOffset);
              goto block_25;
            }
          }
          else
          {
            block_25:
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((s8 *) voiceFields) + 0x19))) != 0)
              {
                func_8005CD14(voice);
              }
              if (((*((u8 *) (((s8 *) voiceFields) + 0x2A))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x16)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
              {
                func_8005CF0C(voice);
              }
              gain = *((f32 *) (((s8 *) voiceFields) + inline_fn(0x7A)));
              if ((*((u8 *) (((s8 *) voiceFields) + 0x2B))) != 0)
              {
                gain += func_8005D01C(voice);
              }
              if ((*((u8 *) (((s8 *) voiceFields) + 0x24))) != 0)
              {
                gain += func_8005CFC4(voice);
              }
              if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) == 0)
              {
                func_8005CB90(voice, voiceIndex, gain);
                func_8005CA2C(voice, voiceIndex);
              }
            }

          }
          *((s16 *) (((s8 *) voiceFields) + 0)) = (s16) (((u32) ((*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x6A)))))) >> 8);
        }
      }
      synVoiceOffset += 0x1C;
      voiceIndex += 1;
      voiceFields += 0x13C;
      voice += 79;
    }

    if (voiceIndex < (D_800A5A54 - 4))
    {
      goto loop_1;
    }
  }
  return D_800A5A68;
}


