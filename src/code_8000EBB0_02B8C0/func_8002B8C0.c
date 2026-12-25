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

s32 initMenuItem();
s32 layoutMenuItems();
s32 initScoreScreenGroup();
extern char D_8002B8A0[];
extern char D_800768B4[];
extern char D_800768C8[];
extern char D_800768D0[];
extern char D_800768E8[];
extern char D_800768F0[];
extern char D_80076904[];
extern char playerDetailItems[];
extern s32 D_80082760;
extern char bowlerTypeList[];
extern char selectMenuListHead[];
extern char D_8008B3C8[];
extern char D_8008B428[];

/* Fills in the tournament setup menu: the title and rows differ between normal and career mode, then the Format, Qualifying Games and Total Qualifiers rows are added. */ void func_8002B8C0(void *arg0) {
    s32 var_s4;
    s32 temp_s2;
    
    s32 var_s2;
    s32 temp;

    var_s2 = 0;
    var_s4 = 0x4E;
    if (D_80082760 == 0) {
        var_s2 = 1;
        M2C_FIELD(arg0, s32 **, 0x30) = D_800768B4;
        initMenuItem(playerDetailItems, D_800768C8, D_8008B3C8, 5, D_8002B8A0);
        M2C_FIELD(arg0, s32 **, 0x34) = bowlerTypeList;
    } else {
        var_s4 = 0x5E;
        M2C_FIELD(arg0, s32 **, 0x34) = selectMenuListHead;
        M2C_FIELD(arg0, s32 **, 0x30) = D_800768D0;
    }
    initMenuItem((var_s2++ << 6) + playerDetailItems, D_800768E8, D_8008B428, 5, NULL);
    initMenuItem((var_s2++ << 6) + playerDetailItems, D_800768F0, D_8008B428 - 0x20, -1, NULL);
    initMenuItem((var_s2++ << 6) + playerDetailItems, D_80076904, D_8008B428 - 0x10, -1, NULL);
    layoutMenuItems(arg0, 0xA, var_s4, 0x14A, var_s2);
    initScoreScreenGroup(D_8008B428 - 0x84);
}

