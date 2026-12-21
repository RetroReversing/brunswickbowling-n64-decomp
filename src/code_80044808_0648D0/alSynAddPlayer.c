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

s32 swapInterruptState(s32);                             /* extern */

/* Adds a player client to the front of the synth's client list with interrupts disabled. */ void alSynAddPlayer(void *synth, void *client) {
    s32 savedInterrupts;

    savedInterrupts = swapInterruptState(1);
    M2C_FIELD(client, s32 *, 0x10) = (s32) M2C_FIELD(synth, s32 *, 0x20);
    M2C_FIELD(client, void **, 0) = (void *) M2C_FIELD(synth, void **, 0);
    M2C_FIELD(synth, void **, 0) = client;
    swapInterruptState(savedInterrupts);
}

