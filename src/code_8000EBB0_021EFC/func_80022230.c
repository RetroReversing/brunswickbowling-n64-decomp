#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

/* Reads the s32 at base + 0x24 + index * 4 (an array of 4-byte entries stored from offset 0x24). */ s32 func_80022230(s32 base, s32 index) {
  s32 *entry;
    entry = (s32 *)((s8 *)((base + (index * 4))) + (0x24));
    return (*entry);
}

