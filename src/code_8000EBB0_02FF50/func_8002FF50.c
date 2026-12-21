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

typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x1a];
} CastRow_D_8008B130;
typedef struct {
    char pad[0x15];
    CastRow_D_8008B130 rows[1];
} CastRow_D_8008B130Table;
extern CastRow_D_8008B130Table pointsConfigTable;

/* When the state's flag is set, looks up its points value in pointsConfigTable by the state's index, using the second column once the count reaches 6. */ void func_8002FF50(void *state) {

        if ((*(s32 *)((s8 *)state + 0x18)) != 0) {
        s32 temp_cond = ((*(s32 *)((s8 *)state + 0x44)) >= 6);
        if (temp_cond) {
            (*(s32 *)((s8 *)state + 0x38)) = (s32) (pointsConfigTable.rows[(*(s32 *)((s8 *)state + 0x28))].m1);
            return;
        }
        __repair_rows: { do {   (*(s32 *)((s8 *)state + 0x38)) = (s32) (pointsConfigTable.rows[(*(s32 *)((s8 *)state + 0x28))].m0); } while (0); }
if (0) goto __repair_rows;
    }
}

