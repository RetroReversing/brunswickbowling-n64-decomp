#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK func_8005E8A8(s32, M2C_UNK);                /* extern */
M2C_UNK setSynthDefaults(M2C_UNK);                  /* extern */
extern s32 audioSynthBlock;
extern s32 audioSynth;

/* Sets up the audio synth block once: stores the block, applies the synth defaults, publishes it as audioSynth, and runs the synth's init with the given config. Later calls do nothing. */
void func_8005E850(s32 synthBlock, M2C_UNK config) {
    if (audioSynthBlock == 0) {
        audioSynthBlock = synthBlock;
        setSynthDefaults(config);
        audioSynth = audioSynthBlock;
        func_8005E8A8(audioSynthBlock, config);
    }
}

