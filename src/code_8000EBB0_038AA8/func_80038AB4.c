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

s32 initAnimCursor(void *);                      /* extern */
void **getScoreRecordBuffer(s32, s32 *);               /* extern */
s32 freeScoreRecordBuffer(s8 *, s32 *);             /* extern */
s32 copyString(s8 *, void *, s32);          /* extern */
extern s32 animTableDesc;
extern void **currentAnimEntry;
extern s8 currentAnimName;

/* Looks up a named animation entry in the ANIM table, keeps a copy of its name, and stores the entry in obj. Returns the entry's 16-bit field, or -1 if the entry has a bad magic; returns 0 when the name is not found. */ s16 func_80038AB4(s32 name, void *obj) {
    s16 result;
    void **entry;

    if (currentAnimEntry != NULL) {
        freeScoreRecordBuffer(&currentAnimName, &animTableDesc);
        currentAnimName = 0;
        currentAnimEntry = NULL;
    }
    entry = getScoreRecordBuffer(name, &animTableDesc);
    currentAnimEntry = entry;
    if (entry == NULL) {
        return 0;
    }
    (*(void **)((s8 *)obj + 0x3C)) = (void *) *entry;
    copyString(&currentAnimName, (void *)name, 0x1F);
    result = -1;
    if ((*(s32 *)((s8 *)(*(void **)((s8 *)obj + 0x3C)) + 0)) != 0x43324144) {
        return result;
    }
    initAnimCursor(obj);
    result = (*(s16 *)((s8 *)(*(void **)((s8 *)obj + 0x3C)) + 8));
    return result;
}


