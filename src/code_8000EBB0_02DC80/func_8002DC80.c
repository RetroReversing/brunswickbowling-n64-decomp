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

extern s32 playerCount;
extern char playerNameTable[];

/* Walks the players after fromPlayer. Returns 1 if the walk comes back round to the
 * turn's first player, which ends the frame, or 0 as soon as a player who can still act is reached. */
s32 func_8002DC80(void *turn, s32 fromPlayer) {
    s32 result;
    s32 sawFirst;
    s32 count;
    void *player;
    char *__base_D_80081AD0;

    sawFirst = 0;
    count = playerCount;
    __base_D_80081AD0 = playerNameTable;
    fromPlayer += 1;
    for (;;) {
        if (fromPlayer >= count) {
            fromPlayer = 0;
        }
        if (fromPlayer == M2C_FIELD(turn, s32 *, 0xC)) {
            if ((M2C_FIELD(turn, s32 *, 4) != 0) || (sawFirst != 0)) {
                return 1;
            }
            sawFirst = 1;
        }
        player = M2C_FIELD(*(s32 *)(fromPlayer * 4 + __base_D_80081AD0), void **, 0x44);
        result = 0;
        if (((M2C_FIELD(turn, s32 *, 4) != 0) && (M2C_FIELD(player, s32 *, 0x118) == 0) && (M2C_FIELD(turn, s32 *, 8) == 0)) || (M2C_FIELD(player, s32 *, 0x114) != 0) || ((sawFirst != 0) && (M2C_FIELD(player, s32 *, 0x118) == 0))) {
            result = 1;
        }
        if (result == 0) {
            return 0;
        }
        fromPlayer += 1;
    }
}
