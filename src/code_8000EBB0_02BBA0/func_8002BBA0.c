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
s32 setObjectPos();
extern char videoSetupTitle[];
extern char playerDetailItems[];
extern char D_80083744[];
extern char D_80089228[];
extern s32 D_80089DC4;
extern char D_8008FE44[];

/* Sets up the video setup screen: positions its object, registers its title and list, initializes the menu, and runs its vtable init hook. */ void func_8002BBA0(void *screen) {
    void *menuObj;
    void *menuVtbl;

    setObjectPos(D_8008FE44, 0xC2960000, 0xC1F00000, 0);
    initMenuItem(playerDetailItems, D_80089DC4, D_80089228, 0xF, 0);
    M2C_FIELD(screen, s32 **, 0x30) = videoSetupTitle;
    M2C_FIELD(screen, s32 **, 0x34) = D_80083744;
    layoutMenuItems(screen, 0xA, 0x68, 0x14A, 1);
    menuObj = D_80089228 - 0x78;
    menuVtbl = M2C_FIELD(menuObj, void **, 4);
    M2C_FIELD(D_80089228, s32 *, -0x78) = M2C_FIELD(menuVtbl, s32 (**)(void *, void *, s32), 0xC)(M2C_FIELD(menuVtbl, s16 *, 8) + menuObj, menuObj, 0);
}

