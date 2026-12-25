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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s8 * appendString(s8 *, s8 *); /* matched callee */
s8 *buildPlayerAssetName(void *, s32, M2C_UNK **, void **);   /* extern */
s32 *getScoreRecordBuffer(s8 *, M2C_UNK *);                /* extern */
M2C_UNK copyMemory(s32, s32, M2C_UNK);           /* extern */
M2C_UNK strcpy(s8 *, s8 *);                  /* extern */
extern M2C_UNK assetTypeTable;
extern s8 D_80095AB4;

typedef struct { char bytes[16]; } func_80046D2C_byte_record16;

/* Resolves each asset entry's name against the type table and copies the matched entry's 16-byte records into the entry. */ void func_80046D2C(void *owner) {
    u8 candidate[0x40];
    void *hiRec;
    void *loRec;
    s32 *match;
    s32 entryOffset;
    s8 *altName;
    u32 entryIndex;
    void *assetTable;
    void *entryHi;
    void *entryLo;
    M2C_UNK *typeTable;

    assetTable = M2C_FIELD(owner, M2C_UNK **, 0xC8);
    if (M2C_FIELD(assetTable, u32 *, 0x10) != 0) {
        entryIndex = 0;
        typeTable = &assetTypeTable;
        entryOffset = entryIndex;
        do {
            altName = buildPlayerAssetName(owner, M2C_FIELD(assetTable, s32 *, 0x30) + entryOffset, &hiRec, &loRec);
            strcpy(candidate, &D_80095AB4);
            appendString(candidate, M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30) + entryOffset);
            match = getScoreRecordBuffer(candidate, typeTable);
            if (match == NULL) {
                match = getScoreRecordBuffer(altName, typeTable);
                if (match == NULL) {
                    goto block_7;
                }
                strcpy((s8 *)M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30) + entryOffset, altName);
            } else {
                strcpy((s8 *)M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30) + entryOffset, candidate);
            }
            if (match != NULL) {
                copyMemory(M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30) + entryOffset + 0x10, *match, 0x10);
                if (hiRec != NULL) {
                    entryHi = M2C_FIELD((entryOffset + M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30)), M2C_UNK **, 0x14);
                    M2C_FIELD(entryHi, func_80046D2C_byte_record16 *, 0x10) = M2C_FIELD(hiRec, func_80046D2C_byte_record16 *, 0);
                }
                if (loRec != NULL) {
                    entryLo = M2C_FIELD((entryOffset + M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC8), s32 *, 0x30)), M2C_UNK **, 0x14);
                    M2C_FIELD(entryLo, func_80046D2C_byte_record16 *, 0) = M2C_FIELD(loRec, func_80046D2C_byte_record16 *, 0);
                }
            }
block_7:;
            entryOffset += 0x20;
            assetTable = M2C_FIELD(owner, M2C_UNK **, 0xC8);
            entryIndex += 1;
        } while (entryIndex < (u32) M2C_FIELD(assetTable, u32 *, 0x10));
    }
}

