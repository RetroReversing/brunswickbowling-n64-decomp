#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
u32 getObjFlagBits(void *, s32);
void *allocDataBlock(s32);
void *memsetBytes(void *, s32, u32);

/* Sets up an object's per-entry buffers for count entries. The buffer at +0x3C is 32 bytes per entry in flag mode 0 and 512 zeroed bytes per entry in mode 1; +8 gets one word per entry in both. Mode 2 or any other value leaves both NULL. Clears +6, stores count at +4 and returns the +0x3C buffer. */
void *func_80037110(void *obj, u16 count) {
    s32 entries;
    s32 bufferSize;
    void *block;

    entries = count;
    if (entries != 0) { bufferSize = entries << 9; }
    M2C_FIELD(obj, s16 *, 6) = 0;
    if (entries != 0) {
        switch ((u16) getObjFlagBits(obj, 0x18)) {
        case 0:
            M2C_FIELD(obj, void **, 0x3C) = allocDataBlock(entries << 5);
                M2C_FIELD(obj, void **, 8) = allocDataBlock(entries * 4);
            break;
        case 1:
            bufferSize = entries << 9;
            block = allocDataBlock(bufferSize);
            M2C_FIELD(obj, void **, 0x3C) = block;
            if (block != 0) {
                memsetBytes(block, 0, bufferSize);
            }
            M2C_FIELD(obj, void **, 8) = allocDataBlock(entries * 4);
            break;
        case 2:
        default:
            M2C_FIELD(obj, void **, 0x3C) = 0;
            M2C_FIELD(obj, void **, 8) = 0;
            break;
        }
    } else {
        M2C_FIELD(obj, void **, 0x3C) = 0;
            M2C_FIELD(obj, void **, 8) = 0;
    }
    M2C_FIELD(obj, s16 *, 4) = count;
    return M2C_FIELD(obj, void **, 0x3C);
}

