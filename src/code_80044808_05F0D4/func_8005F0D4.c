#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 loadSynFxParams();
s32 fxSetOwner();
extern s32 synFxCount;
extern char synFxParamTable[];
extern void *audioSynth;

/* Starts synth effect fxIndex: loads its parameters from synFxParamTable and attaches the synth's aux bus to it. Returns 1 if fxIndex is out of range, else 0. */ s32 func_8005F0D4(s32 fxIndex) {
    s32 auxBus;

    if (fxIndex >= synFxCount) {
        return 1;
    }
    loadSynFxParams(*(u32 *)(synFxParamTable + (fxIndex * 4)));
    auxBus = M2C_FIELD(audioSynth, s32 *, 0x34);
    fxSetOwner(auxBus + 0x20, 1, auxBus);
    return 0;
    return 1;
}

