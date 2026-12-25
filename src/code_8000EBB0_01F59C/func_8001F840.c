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

M2C_UNK buildSlotDetailMenu(void *);                      /* extern */
M2C_UNK stepTween(void *);                      /* extern */
s32 getCurrentEventIndex();                                /* extern */

/* Stores the current event index in obj+0x50 and refreshes the entry text when it changes. */ void func_8001F840(void *obj) {
    s32 eventIndex;

    eventIndex = getCurrentEventIndex();
    if ((eventIndex >= 0) && (eventIndex != M2C_FIELD(obj, s32 *, 0x50))) {
        M2C_FIELD(obj, s32 *, 0x50) = eventIndex;
        buildSlotDetailMenu(obj);
    }
    stepTween(obj);
}

