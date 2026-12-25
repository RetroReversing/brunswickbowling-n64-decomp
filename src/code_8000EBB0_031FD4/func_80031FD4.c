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

M2C_UNK streamBytes(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK streamBits(M2C_UNK *, u8 *, M2C_UNK);    /* extern */
M2C_UNK streamBitsValue(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK serializeField(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK serializeValue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK playerCount;
extern u8 playerOrder[];
extern u8 D_80081A6C[];
extern M2C_UNK D_80082760;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80031FD4_D_80083BA8;
extern Rec_func_80031FD4_D_80083BA8 saveStream;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_80031FD4_arg0;

typedef struct { u8 pad[0x4C]; u16 h[4][2]; u8 b[4][2]; } Rec2;
/* Writes one player save record to saveStream: the header fields, the 100-entry player order and
   the 100-entry table, then 4x2 bit-packed pairs. The first write sets the record's m18 to 1 when
   the stream is new. */
void func_80031FD4(void *rec) {
    u8 bits;
    s32 row;
    s32 col;
    u32 idx;

    if (saveStream.m8 == 0) {
        (((Rec_func_80031FD4_arg0 *) rec)->m18) = 1;
    }
    streamBytes(&saveStream, rec + 0x14, 2);
    serializeValue(&saveStream, &D_80082760, 8);
    serializeField(&saveStream, rec + 0x28, 8);
    serializeValue(&saveStream, rec + 0x44, 8);
    bits = M2C_FIELD(&D_80082760, u8 *, 7);
    streamBits(&saveStream, &bits, 8);
    M2C_FIELD(&D_80082760, s32 *, 4) = (s32) (s8) bits;
    serializeField(&saveStream, rec + 0x38, 4);
    serializeValue(&saveStream, rec + 0x20, 1);
    streamBits(&saveStream, rec + 0x48, 7);
    streamBits(&saveStream, rec + 0x49, 5);
    streamBits(&saveStream, rec + 0x4A, 5);
    streamBits(&saveStream, rec + 0x4B, 8);
    serializeField(&saveStream, rec + 0x68, 3);
    serializeField(&saveStream, rec + 0x78, 4);
    serializeField(&saveStream, rec + 0x88, 2);
    serializeValue(&saveStream, &playerCount, 3);
    for (idx = 0; idx < 0x64U; idx++) {
        streamBits(&saveStream, &playerOrder[idx], 7);
    }
    for (idx = 0; idx < 0x64U; idx++) {
        streamBits(&saveStream, &D_80081A6C[idx], 7);
    }
    row = 0;
    while (1) {
        if (row >= 4) break;
        for (col = 0; col < 2; col++) {
            streamBits(&saveStream, &((Rec2 *) rec)->b[row][col], 7);
            streamBitsValue(&saveStream, &((Rec2 *) rec)->h[row][col], 9);
        }
        row++;
    }
}

