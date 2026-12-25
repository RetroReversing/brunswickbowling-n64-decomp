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

M2C_UNK layoutNameMenu(s32 *, s16, s16, s32 *);      /* extern */
extern s32 tempoCurrentEvent;
/* Stores the layout arguments on evt and, if evt is the current tempo event, refreshes its menu with them. Falls back to the stored fallback list when entries is empty. */ void func_800137B0(void *evt, s32 *entries, s16 x, s16 y, s32 *fallback) {
    s32 *current;
    s32 *var_a3;

    M2C_FIELD(evt, s32 **, 0x20) = entries;
    M2C_FIELD(evt, s16 *, 0x24) = x;
    M2C_FIELD(evt, s16 *, 0x26) = y;
    M2C_FIELD(evt, s32 **, 0x28) = fallback;
    if (tempoCurrentEvent == evt) {
        current = M2C_FIELD(evt, s32 **, 0x20);
        if ((current == NULL) || (*current == 0)) {
            current = NULL;
            layoutNameMenu(current, M2C_FIELD(evt, s16 *, 0x24), M2C_FIELD(evt, s16 *, 0x26), current);
        } else {
            layoutNameMenu(current, M2C_FIELD(evt, s16 *, 0x24), M2C_FIELD(evt, s16 *, 0x26), M2C_FIELD(evt, s32 **, 0x28));
        }
    }
    current = evt;
}

