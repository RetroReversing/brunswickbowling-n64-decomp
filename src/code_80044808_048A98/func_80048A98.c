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

M2C_UNK multiplyMatrix3x3(void *, void *, void *);      /* extern */
M2C_UNK mtxMulVec3(void *, f32 *, s32);          /* extern */

/* Updates a sibling chain of nodes under parent: computes each node's offset, stores its world position at +0x70, then recurses into its children at +0x88. */ void func_80048A98(void *node, void *parent) {
    f32 localOffset[3];

             
    void *nodeMatrix;
    
    if (node != NULL) {
        do {
            mtxMulVec3(parent, localOffset, node + 0x30);
            nodeMatrix = node + 0x40;
            multiplyMatrix3x3(parent, node, nodeMatrix);
            M2C_FIELD(node, f32 *, 0x70) = (f32) (M2C_FIELD(parent, f32 *, 0x30) + localOffset[0]);
            M2C_FIELD(node, f32 *, 0x74) = (f32) (M2C_FIELD(parent, f32 *, 0x34) + localOffset[1]);
            M2C_FIELD(node, f32 *, 0x78) = (f32) (M2C_FIELD(parent, f32 *, 0x38) + localOffset[2]);
            func_80048A98(M2C_FIELD(node, void **, 0x88), nodeMatrix);
            node = M2C_FIELD(node, void **, 0x84);
        } while (node != NULL);
    }
}

