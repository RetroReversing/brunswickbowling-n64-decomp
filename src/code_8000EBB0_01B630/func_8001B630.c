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

extern M2C_UNK childObjectType;
extern M2C_UNK containerObjectType;

/* Initialises an object with its type pointer, two empty self-linked child lists (at +8 and +0x34) and zeroed counters at +0x14 to +0x30. */ void * func_8001B630(void *arg0) {
    void *childHead;
    void *listHead;

    do { M2C_FIELD(arg0, M2C_UNK **, 0x10) = &containerObjectType; } while (0);
    do { childHead = arg0 + 8; } while (0);
    M2C_FIELD(childHead, void **, 4) = childHead;
    M2C_FIELD(arg0, void **, 8) = childHead;
    do { do { do { M2C_FIELD(arg0, M2C_UNK **, 0x10) = &childObjectType; } while (0); } while (0); } while (0);
    do { do { do { listHead = arg0 + 0x34; } while (0); } while (0); } while (0);
    M2C_FIELD(listHead, void **, 4) = listHead;
    do { do { do { M2C_FIELD(arg0, void **, 0x34) = listHead; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x18) = 0; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x14) = 0; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x20) = 0; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x1C) = 0; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x24) = 0; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(arg0, s32 *, 0x30) = 0; } while (0); } while (0); } while (0);
    return arg0;
}

