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

s32 freeScoreRecordBuffer();
extern char spriteTag[];

/* Frees every sprite in a group's active list and clears the list pointer; the list is one of four inline arrays in the group. */ void func_8003E740(void *group) {
    s32 *list;
    char *entry;
    s32 sprite;
    s32 i;
    s32 count;

    list = M2C_FIELD(group, s32 **, 4);
    if (list != NULL) {
        if (list == (group + 0xC)) {
            count = 7;
        } else if (list == (group + 0x28)) {
            count = 3;
        } else if (list == (group + 0x34)) {
            count = 9;
        } else if (list == (group + 0x58)) {
            count = 5;
        }
        entry = M2C_FIELD(group, s32 **, 4);
        i = 0;
        if (count > 0) {
            do {
                sprite = *(s32 *)entry;
                entry += 4;
                i += 1;
                freeScoreRecordBuffer(sprite, spriteTag);
            } while (i < count);
        }
        M2C_FIELD(group, s32 **, 4) = NULL;
        M2C_FIELD(group, s32 *, 0) = 0;
    }
}

