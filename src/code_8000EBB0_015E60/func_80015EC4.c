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

M2C_UNK writeSignedInBase(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK signedValueStringBuf;

/* Writes the signed value at offset 4 of state in base 10 into a shared buffer, points outStr at the buffer, and returns the value. */
s32 func_80015EC4(void *state, M2C_UNK **outStr) {
    writeSignedInBase(M2C_FIELD(state, s32 *, 4), &signedValueStringBuf, 0xA);
    *outStr = &signedValueStringBuf;
    return M2C_FIELD(state, s32 *, 4);
}

