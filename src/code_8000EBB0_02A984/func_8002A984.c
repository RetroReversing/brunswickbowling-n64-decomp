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

M2C_UNK blinkListProcess(M2C_UNK *);                   /* extern */
extern M2C_UNK blinkListHead;
extern u32 blinkTimer;

/* Checks whether a blink entry has timed out. If so, unlinks it from its list. Runs the blink list, then returns 1 when the entry's count is zero. */
s32 func_8002A984(void *entry) {
    if ((u32) (M2C_FIELD(entry, s32 *, 0x120) + M2C_FIELD(entry, s32 *, 0x11C)) < (u32) blinkTimer) {
        M2C_FIELD(entry, s32 *, 0x114) = 0;
        M2C_FIELD(M2C_FIELD(entry, void **, 0), void ***, 4) = (void **) M2C_FIELD(entry, void ***, 4);
        *M2C_FIELD(entry, void ***, 4) = M2C_FIELD(entry, void **, 0);
    }
    blinkListProcess(&blinkListHead);
    return M2C_FIELD(entry, s32 *, 0x118) == 0;
}
