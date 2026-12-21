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

extern M2C_UNK sentinelNode;
extern M2C_UNK sentinelRootObject;

/* Sets up sentinelRootObject with its list head pointing at sentinelNode, sets its count field to 6, and returns 1. */ s32 func_8001D818(void) {
    s8 *root;
    M2C_UNK **listHead;
    root = (s8 *)(&sentinelRootObject);
    listHead = (M2C_UNK **)(root + (0x54));
    (*listHead) = &sentinelNode;
    (*(M2C_UNK **)((s8 *)(&sentinelRootObject) + (0x58))) = &sentinelNode;
    (*(s32 *)((s8 *)(&sentinelRootObject) + (0x50))) = 6;
    return 1;
}

