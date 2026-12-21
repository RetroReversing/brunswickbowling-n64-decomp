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

s32 loadSynFxParams();
s32 getMaxSynFxParamCount();
s32 getMaxSynFxParamSlots();
s32 alSaveInit();
s32 alHeapDBAlloc();
extern s32 D_800A5AD0;
extern s32 D_800A5AD4;
extern s32 D_800A5AD8;
extern s32 D_800A5ADC;
extern s32 D_800A5AE0;
extern s32 D_800A5AE4;
extern s32 alFxPull;
extern s32 fxSetOwner;
extern s32 alFxParamHdl;

/* Sets up a synth effect: stores its pull callback and param handle, allocates six heap blocks for its state from the heap, and loads the effect params from the synth. */ void func_8005EC08(void *fx, void *synth, s32 heap) {
    alSaveInit(fx, 0, &fxSetOwner, 5);
    M2C_FIELD(fx, s32 **, 4) = &alFxPull;
    M2C_FIELD(fx, s32 **, 0x28) = &alFxParamHdl;
    D_800A5AD0 = alHeapDBAlloc(0, 0, heap, getMaxSynFxParamCount(), 0x28);
    D_800A5AD4 = alHeapDBAlloc(0, 0, heap, getMaxSynFxParamSlots(), 2);
    D_800A5AD8 = alHeapDBAlloc(0, 0, heap, 1, 0x34);
    D_800A5ADC = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    D_800A5AE0 = alHeapDBAlloc(0, 0, heap, 1, 0x30);
    D_800A5AE4 = alHeapDBAlloc(0, 0, heap, 1, 8);
    loadSynFxParams(M2C_FIELD(synth, s32 *, 0x20));
}

