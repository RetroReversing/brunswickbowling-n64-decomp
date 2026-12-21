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
extern char D_80075FF0[];
extern char pendingVoice[];

typedef struct { u8 pad_0[0x8]; void * f8; u8 pad_C[0x4]; s32 * f10; } PtrRec_D_80089830;
/* Sets up the pending voice list head: makes it its own empty list and sets its +0x10 slot (the second store overwrites the first). */ void func_80024E8C(void) {
    void *temp_v0;

    do {
    ((PtrRec_D_80089830 *) pendingVoice)->f10 = containerObjectType;
    temp_v0 = pendingVoice + 8;
    M2C_FIELD(temp_v0, void **, 4) = temp_v0;
    ((PtrRec_D_80089830 *) pendingVoice)->f8 = temp_v0;
    ((PtrRec_D_80089830 *) pendingVoice)->f10 = D_80075FF0;
    } while (0);
}

