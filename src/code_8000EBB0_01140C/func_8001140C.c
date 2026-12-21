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

M2C_UNK initBowler(void *);                      /* extern */
extern u8 promptRec[];

/* Resets the prompt record: clears its first word, inits the embedded bowler at +0x18, sets its state to 1 and clears the two cursor fields to -1. */ void func_8001140C(void) {
    u8 *rec;

    rec = promptRec;
    initBowler(rec + 0x18);
    M2C_FIELD(promptRec, s32 *, 0) = 0;
    M2C_FIELD(rec, s32 *, 8) = 1;
    M2C_FIELD(rec, s32 *, 4) = 0;
    M2C_FIELD(rec, s32 *, 0x14) = -1;
    M2C_FIELD(rec, s32 *, 0x10) = -1;
}

