#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80073928 in SNOWBOARD KIDS2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80066CCC in RAINBOW SIX (matched), with its names changed by decompdecomp */
/* identical to func_8002CCE0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019CE40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoicePitch in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void alSynSetPitch(void *, void *, f32); /* matched callee */
f32 approxSpecialFunc(f32); /* matched callee */
extern f64 D_8007A1B0;
extern f64 D_8007A1B8;
extern s32 voiceArray;
extern M2C_UNK alSynth;

/* Advances a voice's pitch, gliding toward its target over the glide length, then sets the synth voice pitch from the exponential of the result. */ /* Advances a voice's pitch, gliding toward its target over the glide length, then sets the synth voice pitch from the exponential of the result. */ void func_8005CB90(void *voice, s32 voiceIndex, f32 pitchDelta) {
    f32 glideStart;
    f32 pitch;
    s32 glideFrames;
    f64 pitchExp;
    u16 glideSpan;
    u8 glideTimer;

    glideTimer = M2C_FIELD(voice, u8 *, 0xB8);
    pitch = M2C_FIELD(voice, f32 *, 0x2C);
    glideFrames = glideTimer & 0xFF;
    if (glideFrames != 0) {
        glideSpan = M2C_FIELD(voice, u16 *, 0xAA);
        if (glideTimer >= glideSpan) {
            glideStart = M2C_FIELD(voice, f32 *, 0x4C);
            pitch = glideStart + (((pitch - glideStart) / (f32) glideFrames) * (f32) glideSpan);
        }
        M2C_FIELD(voice, f32 *, 0x50) = pitch;
    }
    pitch += (pitchDelta + M2C_FIELD(voice, f32 *, 0x24));
    if (pitch != M2C_FIELD(voice, f32 *, 0x28)) {
        pitchExp = (f64) pitch * D_8007A1B0;
        M2C_FIELD(voice, f32 *, 0x28) = pitch;
        pitch = approxSpecialFunc((f32) pitchExp);
        if (D_8007A1B8 < (f64) pitch) {
            pitch = 2.0f;
            M2C_FIELD(voice, s8 *, 0xBB) = 0;
        }
        alSynSetPitch(&alSynth, voiceArray + (voiceIndex * 0x1C), pitch);
    }
}

