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

M2C_UNK serializeField(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK applyAudioSettings(s32);                         /* extern */
extern M2C_UNK saveStream;

/* Serializes the eight save fields of a save state (at +0xC, then every 0x10 bytes) through saveStream, then calls applyAudioSettings on the state. */ void func_80022900(s32 state) {
    serializeField(&saveStream, state + 0xC, 1);
    serializeField(&saveStream, state + 0x1C, 4);
    serializeField(&saveStream, state + 0x2C, 4);
    serializeField(&saveStream, state + 0x3C, 4);
    serializeField(&saveStream, state + 0x4C, 4);
    serializeField(&saveStream, state + 0x6C, 1);
    serializeField(&saveStream, state + 0x7C, 2);
    serializeField(&saveStream, state + 0x8C, 2);
    applyAudioSettings(state);
}

