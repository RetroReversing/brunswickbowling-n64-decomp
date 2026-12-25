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

s32 *heapAllocAligned(s32, s32, M2C_UNK);              /* extern */
void *findScoreRecordById();                              /* extern */
M2C_UNK loadRomChunk(s32, s32, s32, s32, s32, void *); /* extern */
extern s32 sceneHeap;

/* Returns the record's cached buffer. On first use it allocates one from sceneHeap, caches it in the record, and loads the chunk into it. */ s32 *func_80050988(void) {
    s32 *buffer;
    void *record;

    buffer = NULL;
    record = findScoreRecordById();
    if (record != NULL)
    {
      s32 *cached;
        cached = M2C_FIELD(record, s32 **, 0x1C);
        if (cached != NULL)
        {
          buffer = cached;
        }
        else
        {
            buffer = heapAllocAligned(sceneHeap, M2C_FIELD(record, s32 *, 0x18), 0x10);
            M2C_FIELD(record, s32 **, 0x1C) = buffer;
            if (buffer != NULL)
            {
                loadRomChunk(M2C_FIELD(record, s32 *, 0x14), M2C_FIELD(record, s32 *, 0x24), *buffer, M2C_FIELD(record, s32 *, 0x18), M2C_FIELD(record, s32 *, 0x20), record + 0x10);
            }
        }
    }
    return buffer;
}

