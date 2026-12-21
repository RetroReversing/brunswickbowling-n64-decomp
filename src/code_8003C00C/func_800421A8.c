#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK pushSlotRecord(u8 *, s32, u8 *);        /* extern */

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[2]; } __repair_words2;

/* Copies the 56-byte pose block of sprite record `index` into a local buffer, halves three of its bytes, mirrors the three vertices and passes them to pushSlotRecord. */
void func_800421A8(s32 records, s32 index) {
    u8 pose[56];
    s32 vertCount;
    s32 temp_v0;
    u8 *vert;
    u8 *poseOut;
    void *poseSrc;

    poseOut = pose;
    temp_v0 = (index * 0x38) + records;
    poseSrc = temp_v0 + 0x48;
    do {
        M2C_FIELD(poseOut, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) poseSrc + 0x0);
        poseSrc += 0x10;
        poseOut += 0x10;
    } while (poseSrc != (temp_v0 + 0x78));
    vertCount = 0;
    vert = pose;
    M2C_FIELD(poseOut, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) poseSrc + 0x0);
    pose[0] = (u8) (pose[0] >> 1);
    pose[1] = (u8) (pose[1] >> 1);
    pose[2] = (u8) (pose[2] >> 1);
    loop_1: {
        vertCount += 1;
        M2C_FIELD(vert, u8 *, 0x11) = (u8) -(s32) M2C_FIELD(vert, u8 *, 0x11);
        M2C_FIELD(vert, s8 *, 8) = (s8) ((u8) M2C_FIELD(vert, u8 *, 0xC) >> 3);
        M2C_FIELD(vert, s8 *, 9) = (s8) ((u8) M2C_FIELD(vert, u8 *, 0xD) >> 3);
        M2C_FIELD(vert, s8 *, 0xA) = (s8) ((u8) M2C_FIELD(vert, u8 *, 0xE) >> 3);
        vert += 0x10;
    } if (vertCount < 3) { goto loop_1; }
    pushSlotRecord(pose, vertCount, poseOut);
}
