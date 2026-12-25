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

M2C_UNK setActiveObject(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initMenuRecord(void *);                      /* extern */
M2C_UNK initListMenu(void *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK setSpriteMode(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK loadIndexedPair(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8001CB70;
extern M2C_UNK D_80074D70;
extern M2C_UNK tempoCurrentEvent;
extern s32 D_80083200;
extern M2C_UNK sentinelNode;
extern M2C_UNK scoreScreenObj;
extern s32 D_8008CEB8;
extern s32 D_8008CEF4;
extern s32 D_8008CF30;
extern M2C_UNK *hudRec;
extern M2C_UNK D_8008F0BC;
extern M2C_UNK D_8008F0FC;

/* Sets up a text panel: resets the sprite modes, splits the text buffer into lines at CR/LF (each line ends with a NUL), and gives the three rows their start positions from y=10 in steps of 5. */ void func_8001CE3C(void *arg0) {
    M2C_UNK *__base_D_8001CB70;
    s32 var_a0;
    
    s32 var_a1;
    u8 *temp_v0;
    u8 temp_v1;
    void *var_v1;

    setSpriteMode(&D_8008F0BC, 1);
    setSpriteMode(&D_8008F0FC, 1);
    initMenuRecord(arg0);
    initListMenu(arg0, &D_80074D70, 0, 0, &sentinelNode, 0);
    D_80083200 = 1;
    hudRec = (__base_D_8001CB70 = &D_8001CB70);
    setActiveObject(&tempoCurrentEvent, 0, 0);
    loadIndexedPair(&scoreScreenObj, -1);
    __repair_rows: { M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(&scoreScreenObj, s32 *, 0x74); }
if (0) goto __repair_rows;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(&scoreScreenObj, s32 *, 0x7C);
    var_a0 = 0;
    if (M2C_FIELD(&scoreScreenObj, s32 *, 0x7C) > 0) {
        do {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x54) + var_a0;
            if (!(((temp_v1 = *temp_v0) == 0xA) || (temp_v1 == 0xD))) goto skip_join_1;
             {
                *temp_v0 = 0;
            }
            { skip_join_1: var_a0 += 1; }
        } while (var_a0 < M2C_FIELD(arg0, s32 *, 0x50));
    }
    var_a0 = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) D_8008CF30;
    var_a1 = 0xA;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) D_8008CEB8;
    do { var_v1 = arg0; } while (0);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) D_8008CEF4;
    do {
        if (M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x64) == 0) {
            M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x64) = var_a1;
        }
        var_a1 += 5;
        var_a0 += 1;
    } while (var_a0 < 3);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xCE;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
}

