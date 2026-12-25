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

M2C_UNK queueItem(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK setSpriteMode(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK entryQueue;
extern s32 D_80083200;
extern M2C_UNK sentinelNode;
extern s32 hudRec;
extern M2C_UNK D_8008F0BC;
extern M2C_UNK D_8008F0FC;

/* Resets the HUD: marks state as ready at offset 0x60, clears hudRec and the two HUD sprite modes, and queues the default item. */ void func_8001CFA8(void *state) {
    M2C_FIELD(state, s32 *, 0x60) = 1;
    hudRec = 0;
    setSpriteMode(&D_8008F0BC, 2);
    setSpriteMode(&D_8008F0FC, 2);
    D_80083200 = 0;
    queueItem(&entryQueue, &sentinelNode);
}

