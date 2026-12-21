#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80149A44 in BATTLEZONE (matched), with its names changed by decompdecomp */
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

/* Calls the virtual slot at +0xC on the child object at obj+0x34, using the child's this-offset stored in its vtable at +0x8. */ void func_800144C4(void *obj) {
    void *childVtable;
    void *child;

    child = M2C_FIELD(obj, void **, 0x34);
    childVtable = M2C_FIELD(child, void **, 0x0);
    M2C_FIELD(childVtable, M2C_UNK (**)(void *), 0xC)(child + M2C_FIELD(childVtable, s16 *, 0x8));
}

