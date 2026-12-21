#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800E6048 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800244CC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CF754 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092B04 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C114 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088774 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B508 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089214 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CE64 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepVoiceEnvelope in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
  char pad0[0xC];
  unsigned int frame;      /* 0xC */
  char pad1[0x30];
  unsigned int start_frame; /* 0x40 */
  char pad2[0x10];
  unsigned int stop_frame;  /* 0x54 */
  f32 attack;               /* 0x58 */
  f32 decay;                /* 0x5C */
  f32 release;              /* 0x60 */
  s32 speed_calc;           /* 0x64 */
  char pad3[0x57];
  u8 env_speed;             /* 0xBF */
  u8 env_init_vol;          /* 0xC0 */
  u8 env_max_vol;           /* 0xC1 */
  u8 env_sustain_vol;       /* 0xC2 */
  u8 env_phase;             /* 0xC3 */
  u8 env_current;           /* 0xC4 */
  u8 env_count;             /* 0xC5 */
  u8 env_attack_speed;      /* 0xC6 */
  u8 env_decay_speed;       /* 0xC7 */
  u8 env_release_speed;     /* 0xC8 */
  char pad4[4];
  u8 env_trigger_off_vol;   /* 0xCD */
} EnvChannel;

/* Advances a voice's ADSR envelope one update: enters release when the note is off, then moves the volume through attack, decay, sustain or release. */ /* Advances a voice's ADSR envelope one update: enters release when the note is off, then moves the current volume through the attack, decay, sustain or release phase. */ void func_8005CD14(EnvChannel *chan)
{
  u8 curPhase;
  int stepCount;

  if ((int) (chan->stop_frame - chan->frame) < 0 && chan->env_phase < 4)
  {
    chan->env_phase = 4;
    chan->env_count = 1;
    chan->env_trigger_off_vol = chan->env_current;
  }
  curPhase = chan->env_phase;
  chan->env_count = chan->env_speed;
  switch (curPhase)
  {
    case 1:
      stepCount = (((chan->frame - chan->start_frame) >> 8) * chan->speed_calc) >> 10;
      if (stepCount < chan->env_attack_speed)
        chan->env_current = chan->env_init_vol + (int) (chan->attack * stepCount);
      else
      {
        chan->env_phase = curPhase + 1;
        chan->env_current = chan->env_max_vol;
      }
      break;
    case 2:
      stepCount = ((((chan->frame - chan->start_frame) >> 8) - chan->env_attack_speed) * chan->speed_calc) >> 10;
      if (stepCount < chan->env_decay_speed)
        chan->env_current = chan->env_max_vol + (int) (chan->decay * stepCount);
      else
      {
        chan->env_phase = curPhase + 1;
        chan->env_current = chan->env_sustain_vol;
      }
      break;
    case 3:
      break;
    case 4:
      stepCount = (((chan->frame - chan->stop_frame) >> 8) * chan->speed_calc) >> 10;
      if (stepCount < chan->env_release_speed)
        chan->env_current = chan->env_trigger_off_vol - (int) (chan->release * stepCount * chan->env_trigger_off_vol);
      else
      {
        chan->env_phase = curPhase + 1;
        chan->env_current = 0;
      }
      break;
  }
}

