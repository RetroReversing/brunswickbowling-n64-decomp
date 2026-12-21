#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80102FDC in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061D7C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017DA8 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D80C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010B48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074398 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F68 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009ECA8 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceModulator in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_8007A458;
extern f64 D_8007A460;
extern f64 D_8007A468;
/* Advances the modulator's phase at +0x14 by rate times steps, wraps it past the limit, and returns the amplitude times how far |phase| is from the reference offset. */ f32 _doModFunc(void *mod, s32 steps)
{
  f32 absPhase;
  f64 wrapLimit;
  f32 phase;
  f64 phaseD;
  phase = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) steps));
  phaseD = (f64) phase;
  wrapLimit = D_8007A458;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (wrapLimit < phaseD)
  {
    phase = (f32) (phaseD - D_8007A460);
  }
  absPhase = phase;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    absPhase = -phase;
  }
  phase = ((f64) absPhase) - D_8007A468;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) phase);
}

