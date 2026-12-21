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

/* Appends an item to the menu: stores its id, text and select callback in the next free slot and bumps the item count at +0x3C. */ void func_80021EBC(void *menu, s32 itemId, s32 itemText, s32 onSelect) {
char *__repair_addr;

__repair_addr = (char *)((menu + ((*(s32 *)((s8 *)menu + 0x3C)) * 4)));

    (*(s32 *)((s8 *)__repair_addr + 0x24)) = itemId;
    (*(s32 *)((s8 *)(menu + (((*(s32 *)((s8 *)menu + 0x3C)) << 2))) + 0x18)) = itemText;
    (*(s32 *)((s8 *)(menu + (((*(s32 *)((s8 *)menu + 0x3C)) << 2))) + 0x30)) = onSelect;
    (*(s32 *)((s8 *)menu + 0x3C)) = (s32) ((*(s32 *)((s8 *)menu + 0x3C)) + 1);
}

