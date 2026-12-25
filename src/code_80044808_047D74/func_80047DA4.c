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

extern M2C_UNK emptySoundSlot;
extern M2C_UNK *D_8008F4B4;
extern M2C_UNK *D_8008F580;
extern M2C_UNK *D_8008F64C;
extern M2C_UNK *D_8008F718;
extern M2C_UNK *D_8008F7E4;
extern M2C_UNK *D_8008F8B0;
extern M2C_UNK *D_8008F97C;
extern M2C_UNK *D_8008FA48;
extern M2C_UNK *D_8008FB14;
extern M2C_UNK *memcardObj;
extern M2C_UNK *D_8008FCAC;
extern M2C_UNK *soundSetupPanel;
extern M2C_UNK *D_8008FE44;
extern M2C_UNK *D_8008FF10;
extern M2C_UNK *D_8008FFDC;
extern M2C_UNK *D_800900A8;
extern M2C_UNK *donotObj;
extern M2C_UNK *D_80090240;
extern M2C_UNK *D_8009030C;
extern M2C_UNK *memcardIconObj;
extern M2C_UNK *D_800904A4;
extern M2C_UNK *D_80090C9C;
extern M2C_UNK *D_80091494;
extern M2C_UNK *D_80091C8C;
extern M2C_UNK *D_80092484;
extern M2C_UNK *D_80092550;
extern M2C_UNK *D_8009261C;
extern M2C_UNK *animFileBuf;
extern M2C_UNK *D_800927B4;
extern M2C_UNK *D_80092880;
extern M2C_UNK *D_80093078;
extern M2C_UNK *D_800933A8;
extern M2C_UNK *D_80093540;
extern M2C_UNK *D_80093870;
extern M2C_UNK *D_80093C6C;
extern M2C_UNK *D_80094068;
extern M2C_UNK *D_800942CC;
extern M2C_UNK *D_80094530;
extern M2C_UNK *D_800946C8;
extern M2C_UNK *D_80094794;
extern M2C_UNK *D_80094860;
extern M2C_UNK *D_80094AC4;
extern M2C_UNK *D_80094D28;
extern M2C_UNK *D_80095058;
extern M2C_UNK *D_80095124;
extern M2C_UNK *D_800951F0;
extern M2C_UNK *D_800952BC;
extern M2C_UNK *D_80095388;
extern M2C_UNK *D_80095454;
extern M2C_UNK *D_80095520;
extern M2C_UNK *D_800955EC;
extern M2C_UNK *D_80095784;
extern M2C_UNK *D_8009591C;

/* Points every sound slot pointer in the audio slot tables at emptySoundSlot, clearing all slots. */ void func_80047DA4(void) {
    M2C_UNK **var_a0_10;
    M2C_UNK **var_a0_11;
    M2C_UNK **var_a0_12;
    M2C_UNK **var_a0_13;
    M2C_UNK **var_a0_14;
    M2C_UNK **var_a0_15;
    M2C_UNK **var_a0_16;
    M2C_UNK **var_a0_18;
    M2C_UNK **var_a0_19;
    M2C_UNK **var_a0_2;
    M2C_UNK **var_a0_3;
    M2C_UNK **var_a0_4;
    M2C_UNK **var_a0_6;
    M2C_UNK **var_a0_7;
    M2C_UNK **var_a0_8;
    M2C_UNK **var_a0_9;
    M2C_UNK **var_a1;
    M2C_UNK **var_a1_2;
    M2C_UNK **var_a1_3;
    s32 var_a0;
    s32 var_a0_17;
    s32 var_a0_5;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;

    var_a1 = &D_800904A4;
    var_a0 = 9;
    D_8008F4B4 = &emptySoundSlot;
    D_8008F580 = &emptySoundSlot;
    D_8008F64C = &emptySoundSlot;
    D_8008F718 = &emptySoundSlot;
    D_8008F7E4 = &emptySoundSlot;
    D_8008F8B0 = &emptySoundSlot;
    D_8008F97C = &emptySoundSlot;
    D_8008FA48 = &emptySoundSlot;
    D_8008FB14 = &emptySoundSlot;
    memcardObj = &emptySoundSlot;
    D_8008FCAC = &emptySoundSlot;
    soundSetupPanel = &emptySoundSlot;
    D_8008FE44 = &emptySoundSlot;
    D_8008FF10 = &emptySoundSlot;
    D_8008FFDC = &emptySoundSlot;
    D_800900A8 = &emptySoundSlot;
    donotObj = &emptySoundSlot;
    D_80090240 = &emptySoundSlot;
    D_8009030C = &emptySoundSlot;
    memcardIconObj = &emptySoundSlot;
    do {
        *var_a1 = &emptySoundSlot;
        var_a0 -= 1;
        var_a1 += 51;
    } while (var_a0 != -1);
    var_a0_2 = &D_80090C9C;
    var_v1 = 9;
    do {
        *var_a0_2 = &emptySoundSlot;
        var_v1 -= 1;
        var_a0_2 += 51;
    } while (var_v1 != -1);
    var_a0_3 = &D_80091494;
    var_v1_2 = 9;
    do {
        *var_a0_3 = &emptySoundSlot;
        var_v1_2 -= 1;
        var_a0_3 += 51;
    } while (var_v1_2 != -1);
    var_a0_4 = &D_80091C8C;
    var_v1_3 = 9;
    do {
        *var_a0_4 = &emptySoundSlot;
        var_v1_3 -= 1;
        var_a0_4 += 51;
    } while (var_v1_3 != -1);
    var_a1_2 = &D_80092880;
    var_a0_5 = 9;
    D_80092484 = &emptySoundSlot;
    D_80092550 = &emptySoundSlot;
    D_8009261C = &emptySoundSlot;
    animFileBuf = &emptySoundSlot;
    D_800927B4 = &emptySoundSlot;
    do {
        *var_a1_2 = &emptySoundSlot;
        var_a0_5 -= 1;
        var_a1_2 += 51;
    } while (var_a0_5 != -1);
    var_a0_6 = &D_80093078;
    var_v1_4 = 3;
    do {
        *var_a0_6 = &emptySoundSlot;
        var_v1_4 -= 1;
        var_a0_6 += 51;
    } while (var_v1_4 != -1);
    var_a0_7 = &D_800933A8;
    var_v1_5 = 1;
    do {
        *var_a0_7 = &emptySoundSlot;
        var_v1_5 -= 1;
        var_a0_7 += 51;
    } while (var_v1_5 != -1);
    var_a0_8 = &D_80093540;
    var_v1_6 = 3;
    do {
        *var_a0_8 = &emptySoundSlot;
        var_v1_6 -= 1;
        var_a0_8 += 51;
    } while (var_v1_6 != -1);
    var_a0_9 = &D_80093870;
    var_v1_7 = 4;
    do {
        *var_a0_9 = &emptySoundSlot;
        var_v1_7 -= 1;
        var_a0_9 += 51;
    } while (var_v1_7 != -1);
    var_a0_10 = &D_80093C6C;
    var_v1_8 = 4;
    do {
        *var_a0_10 = &emptySoundSlot;
        var_v1_8 -= 1;
        var_a0_10 += 51;
    } while (var_v1_8 != -1);
    var_a0_11 = &D_80094068;
    var_v1_9 = 2;
    do {
        *var_a0_11 = &emptySoundSlot;
        var_v1_9 -= 1;
        var_a0_11 += 51;
    } while (var_v1_9 != -1);
    var_a0_12 = &D_800942CC;
    var_v1_10 = 2;
    do {
        *var_a0_12 = &emptySoundSlot;
        var_v1_10 -= 1;
        var_a0_12 += 51;
    } while (var_v1_10 != -1);
    var_a0_13 = &D_80094530;
    var_v1_11 = 1;
    do {
        *var_a0_13 = &emptySoundSlot;
        var_v1_11 -= 1;
        var_a0_13 += 51;
    } while (var_v1_11 != -1);
    var_a0_14 = &D_80094860;
    var_v1_12 = 2;
    D_800946C8 = &emptySoundSlot;
    D_80094794 = &emptySoundSlot;
    do {
        *var_a0_14 = &emptySoundSlot;
        var_v1_12 -= 1;
        var_a0_14 += 51;
    } while (var_v1_12 != -1);
    var_a0_15 = &D_80094AC4;
    var_v1_13 = 2;
    do {
        *var_a0_15 = &emptySoundSlot;
        var_v1_13 -= 1;
        var_a0_15 += 51;
    } while (var_v1_13 != -1);
    var_a0_16 = &D_80094D28;
    var_v1_14 = 3;
    do {
        *var_a0_16 = &emptySoundSlot;
        var_v1_14 -= 1;
        var_a0_16 += 51;
    } while (var_v1_14 != -1);
    var_a1_3 = &D_800955EC;
    var_a0_17 = 1;
    D_80095058 = &emptySoundSlot;
    D_80095124 = &emptySoundSlot;
    D_800951F0 = &emptySoundSlot;
    D_800952BC = &emptySoundSlot;
    D_80095388 = &emptySoundSlot;
    D_80095454 = &emptySoundSlot;
    D_80095520 = &emptySoundSlot;
    do {
        *var_a1_3 = &emptySoundSlot;
        var_a0_17 -= 1;
        var_a1_3 += 51;
    } while (var_a0_17 != -1);
    var_a0_18 = &D_80095784;
    var_v1_15 = 1;
    do {
        *var_a0_18 = &emptySoundSlot;
        var_v1_15 -= 1;
        var_a0_18 += 51;
    } while (var_v1_15 != -1);
    var_a0_19 = &D_8009591C;
    var_v1_16 = 1;
    do {
        *var_a0_19 = &emptySoundSlot;
        var_v1_16 -= 1;
        var_a0_19 += 51;
    } while (var_v1_16 != -1);
}

