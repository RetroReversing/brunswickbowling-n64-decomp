#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80096D80 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064150 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B2B0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011C80 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B620 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026DD0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4100 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800226A0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CDA10 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028F40 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C4D0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090D60 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A3D0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BCA10 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800995F0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086A30 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800874D0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B220 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to loadEnvelopeByIndex in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0x74 - 0x68];
    struct Bank64D80 *bank;
    u8 pad78[0xBF - 0x78];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} Env64D80;
struct Bank64D80 { u8 pad0[0x18]; u8 (*envelopes)[7]; };

static inline void readEnvelope64D80(Env64D80 *env, u8 *bytes) {
    u8 count;
    s32 level;

    count = *bytes++;
    if (count == 0) {
        count = 1;
    }
    env->divisor = count;
    env->stepTicks = 0x400 / count;
    env->level[0] = *bytes++;
    count = *bytes++;
    env->length[0] = count;
    level = *bytes++;
    env->level[1] = level;
    env->slope[0] = (1.0 / (f32)count) * (f32)(level - env->level[0]);
    count = *bytes++;
    env->length[1] = count;
    level = *bytes++;
    env->level[2] = level;
    env->slope[1] = (1.0 / (f32)count) * (f32)(level - env->level[1]);
    count = *bytes++;
    env->length[2] = count;
    env->slope[2] = 1.0 / (f32)count;
}

/* Reads an envelope index from the sequence stream (one byte, or two when the high bit is set), loads that envelope from the bank, and returns the advanced stream pointer. */
/* Reads an envelope index from the sequence stream (one byte, or two when the high bit is set), loads that envelope from the bank, and returns the advanced stream pointer. */ u8 *func_8005AF70(Env64D80 *env, u8 *stream) {
    s32 index;

    index = *stream++;
    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *stream++;
    }
    readEnvelope64D80(env, env->bank->envelopes[index]);
    return stream;
}
