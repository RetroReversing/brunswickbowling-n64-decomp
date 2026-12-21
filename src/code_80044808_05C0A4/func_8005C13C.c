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
s32 processAudioEvent(s32);
s32 stepChannelSequence(s32 *, s32);
s32 restartChannelVoice(s32 *, s32);
s32 updateVoiceVolumePan(s32 *, s32);
s32 updateVoicePitch(s32 *, s32, f32);
s32 stepVoiceEnvelope(s32 *);
s32 advanceVoiceEnvelope(s32 *);
f32 updateVoiceSquareLevel(s32 *);
f32 updateVoiceSineLevel(s32 *);
s32 stepVoiceTimer(s32 *);
s32 advanceVolumeSequence(s32 *);
extern s32 voiceChannelCount;
extern s32 voiceArray;
extern s32 *voiceChannels;
extern s32 voiceVolTime;
extern s32 ringReadIndex;
extern s32 ringWriteIndex;
extern s32 ringCapacity;
extern s32 ringEntries;
extern s32 alSynth;
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Audio driver tick: runs queued events through processAudioEvent, then advances each active voice's position, envelope and sequence, updating its gain and stopping voices that have finished. */ /* Audio driver tick: drains the event queue, then advances and updates each active voice. */ s32 func_8005C13C(void)
{
  f32 gain;
  s32 *voice;
  s32 nextEventHead;
  s32 remaining;
  s32 newPos;
  s32 voiceIndex;
  s32 synVoiceOffset;
  void *voiceState;
  if (ringReadIndex != ringWriteIndex)
  {
    do
    {
      processAudioEvent(ringEntries + (ringReadIndex * 8));
      nextEventHead = ringReadIndex + 1;
      ringReadIndex = nextEventHead;
      if (nextEventHead == ringCapacity)
      {
        ringReadIndex = 0;
      }
    }
    while (ringReadIndex != ringWriteIndex);
  }
  voiceIndex = inline_fn(4);
  voice = voiceChannels;
  if ((voiceChannelCount - 4) > inline_fn(4))
  {
    s32 noRemainingCount = inline_fn(1);
    voiceState = ((s8 *) voice) + 0xAA;
    synVoiceOffset = inline_fn(0x70);
    loop_1:
    {
      if (((*((s32 *) (((s8 *) voiceState) + (-0xA6)))) != 0) && (!((*voice) & 1)))
      {
        if ((*((s32 *) (((s8 *) voiceState) + inline_fn(0xA2)))) != 0)
        {
          restartChannelVoice(voice, voiceIndex);
        }
        newPos = (*((s32 *) (((s8 *) voiceState) + (-0x9E)))) + (*((u16 *) (((s8 *) voiceState) + (-0xE))));
        *((s32 *) (((s8 *) voiceState) + inline_fn(0x9E))) = newPos;
        if ((*((u16 *) (((s8 *) voiceState) + inline_fn(0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((s8 *) voiceState) + inline_fn(0x6E)))) - newPos) < 0)
          {
            loop_12:
            if ((*((s32 *) (((s8 *) voiceState) + (-0xA6)))) != 0)
            {
              stepChannelSequence(voice, voiceIndex);
              if (((*((s32 *) (((s8 *) voiceState) + inline_fn(0x6E)))) - (*((s32 *) (((s8 *) voiceState) + inline_fn(0x9E))))) >= 0)
              {
                goto block_14;
              }
              goto loop_12;
            }

          }
          else
          {
            block_14:
            if ((*((s32 *) (((s8 *) voiceState) + inline_fn(0xA6)))) != 0)
            {
              goto block_15;
            }

          }
        }
        else
        {
          block_15:
          if (((*((s32 *) (((s8 *) voiceState) + (-0x72)))) != 0) && (((*((s32 *) (((s8 *) voiceState) + (-0x96)))) - (*((s32 *) (((s8 *) voiceState) + (-0x9E))))) < 0))
          {
            stepVoiceTimer(voice);
          }

          if (((*((s32 *) (((s8 *) voiceState) + (-0x76)))) != 0) && (((*((s32 *) (((s8 *) voiceState) + (-0x92)))) - (*((s32 *) (((s8 *) voiceState) + inline_fn(0x9E))))) < 0))
          {
            advanceVolumeSequence(voice);
          }
          remaining = *((s32 *) (((s8 *) voiceState) + (-0x9A)));
          if ((remaining != noRemainingCount) && ((*((s32 *) (((s8 *) voiceState) + inline_fn(0x9A))) = remaining - 1, (remaining - 1) == noRemainingCount)))
          {
            *((s32 *) (((s8 *) voiceState) + (-0x72))) = 0;
            *((s32 *) (((s8 *) voiceState) + inline_fn(0x76))) = 0;
            *((s32 *) (((s8 *) voiceState) + inline_fn(0x36))) = 0;
            *((s32 *) (((s8 *) voiceState) + inline_fn(0x32))) = 0;
            *((s32 *) (((s8 *) voiceState) + (-0x66))) = 0;
            *((s32 *) (((s8 *) voiceState) + (-0xA2))) = 0;
            *((s32 *) (((s8 *) voiceState) + inline_fn(0xA6))) = 0;
            if ((*((u8 *) (((s8 *) voiceState) + 0x1F))) != 0)
            {
              *((u8 *) (((s8 *) voiceState) + 0x1F)) = 0U;
              alSynStopVoice(&alSynth, voiceArray + synVoiceOffset);
              goto block_25;
            }
          }
          else
          {
            block_25:
            if ((*((u8 *) (((s8 *) voiceState) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((s8 *) voiceState) + 0x19))) != 0)
              {
                stepVoiceEnvelope(voice);
              }
              if (((*((u8 *) (((s8 *) voiceState) + 0x2A))) != 0) && (((*((s32 *) (((s8 *) voiceState) + inline_fn(0x16)))) - (*((s32 *) (((s8 *) voiceState) + (-0x9E))))) < 0))
              {
                advanceVoiceEnvelope(voice);
              }
              gain = *((f32 *) (((s8 *) voiceState) + inline_fn(0x7A)));
              if ((*((u8 *) (((s8 *) voiceState) + 0x2B))) != 0)
              {
                gain += updateVoiceSineLevel(voice);
              }
              if ((*((u8 *) (((s8 *) voiceState) + 0x24))) != 0)
              {
                gain += updateVoiceSquareLevel(voice);
              }
              if ((*((s32 *) (((s8 *) voiceState) + inline_fn(0xA2)))) == 0)
              {
                updateVoicePitch(voice, voiceIndex, gain);
                updateVoiceVolumePan(voice, voiceIndex);
              }
            }

          }
          *((s16 *) (((s8 *) voiceState) + 0)) = (s16) (((u32) ((*((s32 *) (((s8 *) voiceState) + (-0x9E)))) - (*((s32 *) (((s8 *) voiceState) + (-0x6A)))))) >> 8);
        }
      }
      synVoiceOffset += 0x1C;
      voiceIndex += 1;
      voiceState += 0x13C;
      voice += 79;
    }

    if (voiceIndex < (voiceChannelCount - 4))
    {
      goto loop_1;
    }
  }
  return voiceVolTime;
}


