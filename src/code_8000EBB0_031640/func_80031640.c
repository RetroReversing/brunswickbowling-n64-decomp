#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern char tiebreakPairTables[];

/* Walks the tiebreak pair table selected by obj+0x78 and returns the partner of player in the first pair whose flag at obj+0x49 matches. */ s32 func_80031640(void *obj, s32 player) {
    s32 pairA;
    s32 pairB;
    char *cursor;

    pairB = 0;
    pairA = 0;
    cursor = *(s32 *)((M2C_FIELD(obj, s32 *, 0x78) * 4) + tiebreakPairTables);
loop_1:
    pairA += 1;
    if (pairA >= pairB) {
do {
        pairB += 1;
        pairA = 0;
} while (0);
}
    if (*(u8 *)cursor == (M2C_FIELD(obj, u8 *, 0x49) - 1)) {
    if (player == pairB) {
    return pairA;
}
    else {
        cursor += 1;
        if (player == pairA) {
            return pairB;
        }
        goto loop_1;
    }}
    else {
        cursor += 1;
        goto loop_1;
    }}

