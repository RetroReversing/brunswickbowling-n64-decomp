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

M2C_UNK freeFromScoreHeap(s32, s32);                    /* extern */
void *findScoreRecordById();                              /* extern */
extern s32 sceneHeap;

/* Frees the score record's cached buffer back to sceneHeap, if it has one, and clears the record's buffer pointer at +0.1C. */ void func_80050DE8(void) {
    s32 buffer;
    void *record;

    record = findScoreRecordById();
    if (record != NULL) {
        buffer = M2C_FIELD(record, s32 *, 0x1C);
        if (buffer != 0) {
            freeFromScoreHeap(sceneHeap, buffer);
        }
        M2C_FIELD(record, s32 *, 0x1C) = 0;
    }
}

