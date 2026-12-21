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

extern char containerObjectType[];
extern char derivedContainerVtable[];
extern char derivedContainer[];

typedef struct { u8 pad_0[0x8]; void * f8; u8 pad_C[0x4]; s32 * f10; } PtrRec_D_80089CE0;
/* Sets up the derivedContainer global: an empty circular child list at +0x8, then its vtable at +0x10 (the base vtable store is overwritten, as in the original). */ void func_8002B518(void) {
    void *listHead;

    do {
    ((PtrRec_D_80089CE0 *) derivedContainer)->f10 = containerObjectType;
    listHead = derivedContainer + 8;
    M2C_FIELD(listHead, void **, 4) = listHead;
    ((PtrRec_D_80089CE0 *) derivedContainer)->f8 = listHead;
    ((PtrRec_D_80089CE0 *) derivedContainer)->f10 = derivedContainerVtable;
    } while (0);
}

