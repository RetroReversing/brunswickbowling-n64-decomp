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

typedef struct ByteDeltaState { u8 pad0[0x30]; f32 value; u8 pad34[0x5C]; f32 lastDelta; } ByteDeltaState;
extern f64 byteDeltaScale;

/* Reads one signed byte from src, scales it to a delta (value / 100), adds it to state->value in place of the previous delta, and remembers the delta in state->lastDelta; returns the advanced source pointer. */
u8 *func_8005E280(ByteDeltaState *state, u8 *src) {
    s32 raw;
    f32 delta;

    raw = *src++;
    if (raw & 0x80) {
        raw |= ~0xFF;
    }
    delta = (f32)raw / byteDeltaScale;
    state->value = state->value - state->lastDelta + delta;
    state->lastDelta = delta;
    return src;
}

