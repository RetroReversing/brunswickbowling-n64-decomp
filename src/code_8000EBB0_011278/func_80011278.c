#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern s32 D_8007DA40;
extern s32 D_8007DA48;
extern char D_8007F618[];
extern s32 D_8008B3DC;
extern s32 D_8008E9E0;

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 v[113]; } Block113_s32;
typedef struct { s32 v[23]; } Block23_s32;
void func_80011278(void *arg0) {
    char *var_v0;
    char *var_v1;
    s32 temp_v1;
    void *var_v1_2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v1 != -1) {
        D_8008B3DC = temp_v1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != -1) {
        *(Block113_s32 *) (&D_8007DA48) = *(Block113_s32 *) (arg0 + 0x18);
        *(Block23_s32 *) (D_8007F618) = *(Block23_s32 *) (arg0 + 0x1DC);
        D_8007DA40 = M2C_FIELD(arg0, s32 *, 0x10);
    } else {
        D_8007DA40 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) D_8008E9E0;
}

