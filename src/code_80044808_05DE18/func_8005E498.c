#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800682A8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C9EC in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct N8C9ECB { u8 pad0[0x1C]; s32 f1C; } N8C9ECB;
typedef struct N8C9ECA { u8 pad0[0x74]; N8C9ECB *f74; u8 pad78[0xC]; s32 f84; } N8C9ECA;

/* Reads a variable-length index (one byte, or two when the top bit is set), stores the 6-byte entry it selects in state's +0x84, and returns the cursor after it. */ u8 *func_8005E498(N8C9ECA *state, u8 *cursor) {
    s32 index;

    index = *cursor++;
    if (index >= 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *cursor++;
    }
    state->f84 = state->f74->f1C + index * 6;
    return cursor;
}


