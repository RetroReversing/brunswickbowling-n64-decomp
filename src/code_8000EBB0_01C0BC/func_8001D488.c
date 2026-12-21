#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 resetMatchState();
s32 initMenuRecord();
s32 func_80023634();
extern s32 D_80075064;
extern s32 D_80083400;
extern s32 selectMenuList;
extern s32 *selectMenuListPtr;
extern s32 selectMenuOwner;
extern s32 D_8008CEB0;
extern s32 selectMenuEntries;
extern s32 selectMenuText;

/* Resets the select menu: clears the list, then fills all 16 entries with a type, a flag, a shared default, and a 32-byte text buffer. */ void func_8001D488(s32 owner) {
    s32 *__base_D_80083588;
    s32 *entry;
    char *var_a1;
    s32 i;

    resetMatchState();
    initMenuRecord(owner);
    func_80023634(owner, &D_80075064, &D_80083400, 3, 0, 0);
    i = 0;
    entry = &selectMenuEntries;
    selectMenuOwner = owner;
    __base_D_80083588 = &selectMenuList;
    selectMenuListPtr = __base_D_80083588;
    do {
        (*(s32 **)((s8 *)entry + (i * 0x10 + 0xC))) = ((char *) (&selectMenuText) + i * 0x20);
        (*(s32 *)((s8 *)entry + (i * 0x10))) = 5;
        (*(s32 *)((s8 *)entry + (i * 0x10 + 4))) = 1;
        (*(s32 **)((s8 *)entry + (i * 0x10 + 8))) = &D_8008CEB0;
        i += 1;
    } while (i < 0x10);
}

