#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 setCurrentItem();
extern s32 playerRecCount;
extern char rosterList[];

/* Fills the roster menu with up to six slots (four when playerRecCount is small), storing each slot's index in its grid cell. */ void func_8002E9C0(void *menu) {
int __repair_literal;

    s32 i;
    s32 slotCount;
    s32 rowBase;
    s32 visibleSlots;

    setCurrentItem(menu, rosterList);
    visibleSlots = 6;
    if (playerRecCount < 4) {
        visibleSlots = 4;
    }
    M2C_FIELD(menu, s32 *, 0x20) = visibleSlots;
    i = 0;
loop_3:
    slotCount = M2C_FIELD(menu, s32 *, 0x20);
    if (i < slotCount) {
        rowBase = 0;
        if ((slotCount ^ 4) == 0) {
            rowBase = 3;
        }
__repair_literal = 2;

        M2C_FIELD((menu + (((i & 1) * __repair_literal) + ((rowBase + (i / 2)) + ((rowBase + (i / 2)) * 3)))), s16 *, 0x3C) = i;
        i += 1;
        goto loop_3;
    }
}

