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

extern s32 D_8009C530;

/* Compares four entries against the stored value at rec+0xC; on the first change, stores the new value and returns the bit for that index (0 if none changed or rec+0x1C is clear). */ s32 func_8003FF0C(void *rec) {
    char *entry;
    s32 currentValue;
    s32 index;
    s32 mask;
    void *slot;

    slot = rec;
    index = 0;
    if ((*(s32 *)((s8 *)slot + 0x1C)) != 0) {
    mask = 1;
        entry = &D_8009C530;
for (;;)
{
        s32 storedValue;
        storedValue = *(s32 *)((s8 *)slot + 0xC);
        currentValue = *(s32 *)entry;
        entry += 4;
        if (storedValue != currentValue) {
            { (*(s32 *)((s8 *)slot + 0xC)) = currentValue;
slot = 0; }
            return (mask << index) & 0xFF;
        }
        { index += 1; }
        { { { slot += 4; } } }
        if (index >= 4) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            goto __shared_return_0;
        }
        continue;
break;
}
    }
    __shared_return_0:
    return 0;
}

