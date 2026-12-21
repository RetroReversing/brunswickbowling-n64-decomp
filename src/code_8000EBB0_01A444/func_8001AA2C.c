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

extern char D_80074738[];
extern char containerObjectType[];
extern char D_80082ED0[];

typedef struct { u8 pad_0[0x8]; void * f8; u8 pad_C[0x4]; s32 * f10; } PtrRec_D_80082ED0;
/* Sets up the global list head D_80082ED0: records its type, makes its embedded link point to itself, and stores the D_80074738 pointer in the same slot. */ void func_8001AA2C(void) {
    void *link;

    do {
    ((PtrRec_D_80082ED0 *) D_80082ED0)->f10 = containerObjectType;
    link = D_80082ED0 + 8;
    M2C_FIELD(link, void **, 4) = link;
    ((PtrRec_D_80082ED0 *) D_80082ED0)->f8 = link;
    ((PtrRec_D_80082ED0 *) D_80082ED0)->f10 = D_80074738;
    } while (0);
}

