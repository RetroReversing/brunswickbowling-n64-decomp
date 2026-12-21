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

M2C_UNK freeScoreRecordBuffer(s32, M2C_UNK *);              /* extern */
extern M2C_UNK assetTypeTable;

/* Releases each 32-byte asset entry in obj's entry table (count at +0x10 of the table at obj+0xC8), using the asset type names in assetTypeTable. */ void func_80046F10(void *obj) {
    u32 i;
    s32 pad[16];

    
    for (i = 0; i < (u32) M2C_FIELD(M2C_FIELD(obj, void **, 0xC8), u32 *, 0x10); i += 1) {

            freeScoreRecordBuffer(M2C_FIELD(M2C_FIELD(obj, void **, 0xC8), s32 *, 0x30) + (i << 5), &assetTypeTable);
}
}

