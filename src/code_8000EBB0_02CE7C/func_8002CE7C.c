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

/* Per-bowler roll counters. The Total copies move in step with their
 * counterparts; their exact meaning is not yet known. */
typedef struct BowlerStats {
    u8 unk0[4];
    u16 rackRolls;          /* 0x04: rolls thrown from a full rack */
    u16 strikes;            /* 0x06: full-rack rolls that knocked every pin */
    u16 secondRolls;        /* 0x08: rolls thrown at the remaining pins */
    u16 spares;             /* 0x0A: second rolls that cleared the rack */
    u16 rackRollsTotal;     /* 0x0C */
    u16 strikesTotal;       /* 0x0E */
    u16 secondRollsTotal;   /* 0x10 */
    u16 sparesTotal;        /* 0x12 */
    s16 pinsStanding;       /* 0x14: pins left standing after the roll */
} BowlerStats;

M2C_UNK recordBowlingRoll(M2C_UNK *, s16, s16);         /* extern */
s32 isFrameOver(M2C_UNK *);                       /* extern */
M2C_UNK beginNextFrame(void *);                      /* extern */
extern M2C_UNK rollState;

/* Scores one roll for a bowler: updates the roll counters, then either starts
 * the next frame or remembers the pins still standing. */
void func_8002CE7C(BowlerStats *bowler, s16 pinsBefore, s16 pinsAfter) {
    recordBowlingRoll(&rollState, pinsBefore, pinsAfter);
    if (pinsBefore == 0x7FE0) {
        bowler->rackRolls = (u16) (bowler->rackRolls + 1);
        bowler->rackRollsTotal = (u16) (bowler->rackRollsTotal + 1);
        if (pinsAfter == 0) {
            bowler->strikes = (u16) (bowler->strikes + 1);
            bowler->strikesTotal = (u16) (bowler->strikesTotal + 1);
        }
    } else {
        bowler->secondRolls = (u16) (bowler->secondRolls + 1);
        bowler->secondRollsTotal = (u16) (bowler->secondRollsTotal + 1);
        if (pinsAfter == 0) {
            bowler->spares = (u16) (bowler->spares + 1);
            bowler->sparesTotal = (u16) (bowler->sparesTotal + 1);
        }
    }
    if (isFrameOver(&rollState) != 0) {
        beginNextFrame(bowler);
    } else {
        bowler->pinsStanding = pinsAfter;
    }
}

