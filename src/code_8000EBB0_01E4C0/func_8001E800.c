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

s32 buildPakSaveMenu(void *, s32);                     /* extern */
M2C_UNK initMenuRecord(void *);                      /* extern */
M2C_UNK initListMenu(void *, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
extern M2C_UNK pakTextAddBowler;
extern M2C_UNK pakTextSaveOptions;
extern M2C_UNK bowlerTypeList;
extern M2C_UNK sentinelNode;
extern M2C_UNK pakSaveMenu;
extern M2C_UNK D_80083744;
extern s8 D_80083798;
extern s32 pakAddBowlerMode;
extern s32 D_8008EBC0;
extern M2C_UNK pakMenuItems;

/* Sets up a Controller Pak prompt object: picks the add-bowler or save-options message and the matching result buffer, then starts the prompt. */ void func_8001E800(void *promptObj) {
    M2C_UNK *msgText;
    M2C_UNK *resultBuf;

    M2C_FIELD(promptObj, s32 *, 0x50) = -1;
    if (promptObj == &D_80083744) {
        resultBuf = &sentinelNode;
    } else {
        resultBuf = &bowlerTypeList;
    }
    D_80083798 = 0;
    if (promptObj == &pakSaveMenu) {
        msgText = &pakTextAddBowler;
        pakAddBowlerMode = 1;
    } else {
        msgText = &pakTextSaveOptions;
        pakAddBowlerMode = 0;
    }
    initMenuRecord(promptObj);
    initListMenu(promptObj, msgText, &pakMenuItems, buildPakSaveMenu(promptObj, D_8008EBC0), resultBuf, 0);
}

