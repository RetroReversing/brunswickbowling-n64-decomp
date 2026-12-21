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

M2C_UNK initMenuRecord();                            /* extern */
M2C_UNK func_80023634(s32, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK selectGameTypeTitle;
extern M2C_UNK selectGameTypeItems;
extern M2C_UNK D_800833B0;

/* Sets up the Select Game Type menu: resets the menu record, then builds its six items from selectGameTypeItems under selectGameTypeTitle. */ void func_8001D3AC(s32 menu) {
    initMenuRecord(menu);
    func_80023634(menu, &selectGameTypeTitle, &selectGameTypeItems, 6, &D_800833B0, 0);
}

