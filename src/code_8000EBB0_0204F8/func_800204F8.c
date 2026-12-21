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

M2C_UNK finishPendingVoice(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK pendingVoice;

/* Unlinks the game state from its list node and, if a voice is pending, finishes that voice without replaying it. */ void func_800204F8(void *gameState) {
    void *link;

    link = gameState + 0xC;
    M2C_FIELD(M2C_FIELD(gameState, void **, 0xC), void ***, 4) = (void **) M2C_FIELD(link, void ***, 4);
    *M2C_FIELD(link, void ***, 4) = M2C_FIELD(gameState, void **, 0xC);
    if (M2C_FIELD(gameState, s32 *, 0x5494) != 0) {
        finishPendingVoice(&pendingVoice, 0);
    }
}

