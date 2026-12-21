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

M2C_UNK streamBowler(void *, M2C_UNK, M2C_UNK);    /* extern */
void *getPakEntry(void *, s32);                   /* extern */
M2C_UNK runPfsSlotOpWithWait(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK pfsOpState;

/* Finds this bowler's pak entry (or a free one), serializes the bowler into it and queues a pak write. */ void func_8002094C(void *pakBuf, void *bowler, M2C_UNK team) {
    s32 slot;
    s32 entryFree;
    s32 entryMatch;
    u8 entryId;
    u8 *entry;
    u8 *bowlerKey;

    slot = 0;
    bowlerKey = (u8 *)bowler + 8;
loop_1:
    if (slot < 0xF)
    {
        entry = getPakEntry(pakBuf, slot);
        entryId = entry[0];
        entryMatch = 0;
        if (entryId == M2C_FIELD(bowler, u8 *, 8))
        {
            entryMatch = entry[1] == bowlerKey[1];
        }
        if (entryMatch == 0)
        {
            if (entryId != 0)
            {
              entryFree = 0;
            }
            else
            {
                entryFree = entry[1] == 0;
            }
            if (entryFree == 0)
            {
                slot += 1;
                goto loop_1;
            }
        }
    }
    { s32 entryAddr; void *entryPtr; s32 inUse; do { entryAddr = (slot * 4 + slot) * 0x10 + (s32)pakBuf; } while (0);
    entryPtr = (void *)(entryAddr + 0x168A);
    inUse = 1;
    M2C_FIELD(pakBuf, s32 *, 8) = inUse;
    M2C_FIELD(pakBuf, void **, 0) = entryPtr; }
    M2C_FIELD(pakBuf, s32 *, 4) = 8;
    streamBowler(bowler, team, 2);
    runPfsSlotOpWithWait(&pfsOpState, (s8 *)pakBuf + 0x1680, 1, -1);
}

