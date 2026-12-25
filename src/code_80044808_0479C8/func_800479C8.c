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

s32 func_80038AB0(M2C_UNK, void *);                 /* extern */
M2C_UNK clearAnimEntry(void *);                      /* extern */
M2C_UNK syncEntryTable(void *);                      /* extern */
s32 heapAllocAligned(s32, s32, M2C_UNK);               /* extern */
M2C_UNK freeFromScoreHeap(s32, s32);                    /* extern */
extern s32 slotHeapBlock;
extern s32 sceneHeap;

typedef struct { u8 pad_0[0xC4]; s32 fC4; void * fC8; } PtrRec_arg0;
/* Clears the owner's current animation entry, frees the old shadow table, allocates a new one sized to the entry count, loads the named animation, syncs the entry table, and returns the load result. */ s32 func_800479C8(void *owner, M2C_UNK animName) {
    s32 result;

    clearAnimEntry(((PtrRec_arg0 *) owner)->fC8);
    if (slotHeapBlock != 0) {
        freeFromScoreHeap(sceneHeap, slotHeapBlock);
    }
    M2C_FIELD(((PtrRec_arg0 *) owner)->fC8, s32 *, 0x20) = (s32) ((PtrRec_arg0 *) owner)->fC4;
    slotHeapBlock = heapAllocAligned(sceneHeap, M2C_FIELD(((PtrRec_arg0 *) owner)->fC8, s32 *, 4) * 0x10, 0x10);
    result = func_80038AB0(animName, ((PtrRec_arg0 *) owner)->fC8);
    syncEntryTable(owner);
    return result;
}

