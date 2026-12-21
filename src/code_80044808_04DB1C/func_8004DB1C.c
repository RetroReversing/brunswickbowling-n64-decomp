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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8004DE88();
s32 updateFrameTiming();
s32 osViSetMode();
extern volatile s32 gfxFrameCount;
extern s32 gfxBufferIndex;
extern s32 viModeConfig;
extern s32 gfxBufferStart[];
extern s32 gfxDlCursor;
extern s32 viModeChanged;
extern volatile s32 spTaskFlag;
typedef struct { char pad0[0x2208]; s32 m2208; s32 m220C; void *m2210; } R;
extern volatile R spTaskState;

/* Submits the current display list when it has commands, flips to the other buffer, and applies a pending VI mode change. */ void func_8004DB1C(void) {
    updateFrameTiming();
    if (((s32) (gfxDlCursor - gfxBufferStart[gfxBufferIndex]) >> 3) != 0) {
        spTaskFlag = 0;
        func_8004DE88();
        gfxFrameCount += 1;
        gfxBufferIndex ^= 1;
        spTaskState.m220C = 1;
    }
    if (viModeChanged != 0) {
        osViSetMode(&viModeConfig);
    }
}

