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
s32 showOilSprite();
extern char D_80076710[];
extern char practiceLocationPrompt[];
extern char matchLocationPrompt[];
extern char playerDetailItems[];
extern char bowlerTypeList[];
extern char scoreScreenObj[];
extern s32 tallyDisabled;
extern char oilPatternOrder[];
extern char D_8008B3D8[];
extern s32 oilPatternIndex;
extern s32 func_8002B2EC;

/* Sets up the location select screen: the practice or match prompt is chosen by tallyDisabled, then the screen is initialized and its menu list is set from the current selection. */ void func_8002B32C(void *screen) {
    char *__base_D_8008B2A4;
    s32 *var_v0;

    initMenuItem(playerDetailItems, D_80076710, D_8008B3D8, 0x15, (char *)&func_8002B2EC + 4);
    if (tallyDisabled != 0) {
      s32 *var_v0_1;
        var_v0_1 = practiceLocationPrompt;
      M2C_FIELD(screen, s32 **, 0x30) = var_v0_1;
    } else {
      s32 *var_v0_2;
        var_v0_2 = matchLocationPrompt;
      M2C_FIELD(screen, s32 **, 0x30) = var_v0_2;
    }
    
    M2C_FIELD(screen, s32 **, 0x34) = bowlerTypeList;
    loop_goto_1:
    {
 layoutMenuItems(screen, 0xA, 0x69, 0x14A, 1);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    __base_D_8008B2A4 = oilPatternOrder;
    showOilSprite(scoreScreenObj, *(s32 *)((oilPatternIndex * 4) + __base_D_8008B2A4));
}

