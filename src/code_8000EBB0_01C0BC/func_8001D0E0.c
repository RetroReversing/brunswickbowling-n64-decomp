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

s32 initMenuRecord();                            /* extern */
s32 func_80023634(s32, s32 *, s32 *, s32, s32 *, s32); /* extern */
extern s32 D_80074E14;
extern s32 D_80081B60;
extern s32 selectMenuListHead;
extern s32 D_80083260;
extern s32 D_80083300;
extern s32 *selectMenuListPtr;
extern s32 selectMenuOwner;

/* Sets up the Career Bowler registration menu and makes it the active select menu. */ void func_8001D0E0(s32 menu) {
    s32 *__base_D_80083110;
    D_80081B60 = 2 ;
    initMenuRecord(menu);
    func_80023634(menu, &D_80074E14, &D_80083260, 2, &D_80083300, 0);
    selectMenuOwner = menu;
    { }
    __base_D_80083110 = &selectMenuListHead;
    selectMenuListPtr = __base_D_80083110;
}

