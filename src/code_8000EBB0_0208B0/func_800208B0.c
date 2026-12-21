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

void *getPakEntry(s32, s32);                      /* extern */

/* Searches up to 15 entries of a pak bank for one whose type and second byte match key; stops early at an empty entry and returns 1 if found, 0 otherwise. */ s32 func_800208B0(s32 bank, void *key) {
    s32 index;
    s32 found;
    s32 entryEmpty;
    s32 keyMatches;
    void *entry;

    index = 0;
for (;;)
{
    if (index < 0xF)
    {
      u8 entryType;
        entry = getPakEntry(bank, index);
        entryType = M2C_FIELD(entry, u8 *, 0);
        do { entryEmpty = 0; } while (0);
        if (entryType == 0)
        {
            entryEmpty = M2C_FIELD(entry, u8 *, 1) == 0;
        }
        if (entryEmpty == 0)
        {
            keyMatches = 0;
            if (entryType == M2C_FIELD(key, u8 *, 0))
            {
                keyMatches = M2C_FIELD(entry, u8 *, 1) == M2C_FIELD(key, u8 *, 1);
            }
            found = 1;
            if (keyMatches == 0)
            {
                index += 1;
                continue;
            }
        }
        else
        {
          found = 0;
        }
    }
    else
    {
        found = 0;
    }
break;
}
    return found;
}

