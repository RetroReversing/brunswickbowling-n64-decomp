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
extern M2C_UNK D_80077178;

/* Initialises a caller-supplied object as a root with an empty child list, a type pointer and a zero count. */ void * func_8002FD74(void *obj) {
    void *listHead;

    do { M2C_FIELD(obj, M2C_UNK **, 0x10) = &containerObjectType; } while (0);
    do { listHead = obj + 8; } while (0);
    M2C_FIELD(listHead, void **, 4) = listHead;
    M2C_FIELD(obj, void **, 8) = listHead;
    do { do { do { M2C_FIELD(obj, M2C_UNK **, 0x10) = &D_80077178; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(obj, s32 *, 0x1C) = 0; } while (0); } while (0); } while (0);
    return obj;
}

