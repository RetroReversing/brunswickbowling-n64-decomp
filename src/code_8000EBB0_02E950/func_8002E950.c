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

extern M2C_UNK containerObjectType;

/* Sets the object's type to containerObjectType, empties its child list (sentinel at +8 points to itself), and clears +0x14. */ void * func_8002E950(void *obj) {
    void *childList;

    childList = obj + 8;
    M2C_FIELD(obj, M2C_UNK **, 0x10) = &containerObjectType;
    M2C_FIELD(childList, void **, 4) = childList;
    M2C_FIELD(obj, void **, 8) = childList;
    M2C_FIELD(obj, M2C_UNK **, 0x10) = &containerObjectType;
    M2C_FIELD(obj, s32 *, 0x14) = 0;
    return obj;
}

