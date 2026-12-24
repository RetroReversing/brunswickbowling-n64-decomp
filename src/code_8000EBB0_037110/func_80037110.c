#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
u32 getObjFlagBits(void *, s32);
void *allocDataBlock(s32);
void *memsetBytes(void *, s32, u32);

void *func_80037110(void *obj, u16 count) {
    s32 n;
    s32 size;
    void *data;

    n = count;
    if (n != 0) { size = n << 9; }
    M2C_FIELD(obj, s16 *, 6) = 0;
    if (n != 0) {
        switch ((u16) getObjFlagBits(obj, 0x18)) {
        case 0:
            M2C_FIELD(obj, void **, 0x3C) = allocDataBlock(n << 5);
                M2C_FIELD(obj, void **, 8) = allocDataBlock(n * 4);
            break;
        case 1:
            size = n << 9;
            data = allocDataBlock(size);
            M2C_FIELD(obj, void **, 0x3C) = data;
            if (data != 0) {
                memsetBytes(data, 0, size);
            }
            M2C_FIELD(obj, void **, 8) = allocDataBlock(n * 4);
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

