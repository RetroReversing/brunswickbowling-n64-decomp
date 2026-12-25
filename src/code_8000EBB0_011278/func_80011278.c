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

extern s32 playerRecCount;
extern s32 playerRecs;
extern char playerNames[];
extern s32 oilPatternIndex;
extern s32 blinkTimer;

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 v[113]; } Block113_s32;
typedef struct { s32 v[23]; } Block23_s32;
/* Restores player records and names from a save buffer when its marker is valid, otherwise clears the saved state; the save's bookkeeping fields are reset afterwards. */ void func_80011278(void *save) {
    char *var_v0;
    char *var_v1;
    s32 savedMode;
    void *var_v1_2;

    savedMode = M2C_FIELD(save, s32 *, 0x14);
    if (savedMode != -1) {
        oilPatternIndex = savedMode;
    }
    if (M2C_FIELD(save, s32 *, 0x10) != -1) {
        *(Block113_s32 *) (&playerRecs) = *(Block113_s32 *) (save + 0x18);
        *(Block23_s32 *) (playerNames) = *(Block23_s32 *) (save + 0x1DC);
        playerRecCount = M2C_FIELD(save, s32 *, 0x10);
    } else {
        playerRecCount = 0;
    }
    M2C_FIELD(save, s32 *, 4) = 0;
    M2C_FIELD(save, s32 *, 0) = 0;
    M2C_FIELD(save, s32 *, 0xC) = (s32) blinkTimer;
}

