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

extern M2C_UNK D_80073F90;
extern M2C_UNK containerObjectType;

/* Initializes an empty blink list head: sets its type, makes its embedded link point to itself, and clears the byte at +0x1E. */ void * func_80016380(void *head) {
    void *link;

    do { M2C_FIELD(head, M2C_UNK **, 0x10) = &containerObjectType; } while (0);
    do { link = head + 8; } while (0);
    M2C_FIELD(link, void **, 4) = link;
    M2C_FIELD(head, void **, 8) = link;
    do { do { do { M2C_FIELD(head, M2C_UNK **, 0x10) = &D_80073F90; } while (0); } while (0); } while (0);
    do { do { do { M2C_FIELD(head, s8 *, 0x1E) = 0; } while (0); } while (0); } while (0);
    return head;
}

