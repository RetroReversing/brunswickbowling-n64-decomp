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

s32 startVoiceRequest();
s32 addVoiceCue();
extern char D_8008C6FC[];
extern char D_8008C728[];

/* Starts the voice requests in the shared tables; when obj's flag at 0x13C is set, the second request of the first table is queued on obj's slot list instead of started. */ /* Starts the two voice cues from the shared request tables; when obj's flag at 0x13C is set, the first cue is queued on obj's slot list instead of started. */ void func_80037E40(void *obj) {
    startVoiceRequest(D_8008C6FC, 0);
    if (M2C_FIELD(obj, s32 *, 0x13C) != 0) {
        addVoiceCue(obj, D_8008C6FC + 0x16);
    } else {
        startVoiceRequest(D_8008C6FC + 0x16, 0);
    }
    startVoiceRequest(D_8008C728, 0);
    startVoiceRequest(D_8008C728 + 0x16, 0);
}

