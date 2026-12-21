#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800370D8 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006824C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015C88 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FED0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AE7C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088410 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800901B0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FEE78 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080AE8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099548 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CE0C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006CE50 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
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

extern void *synFxParamTable;

/* Returns the largest first-word count among the NULL-terminated entries of synFxParamTable. */ s32 func_8005F04C(void) {
    void **__base_D_80083A54;
    s32 count;
    s32 maxCount;
    void **entry;

    maxCount = 0;
    __base_D_80083A54 = &synFxParamTable;
    if ((*__base_D_80083A54) != NULL) {
        entry = __base_D_80083A54;
        do {
            count = M2C_FIELD(*entry, s32 *, 0);
            if (maxCount < count) {
                maxCount = count;
            }
            entry += 1;
        } while (*entry != NULL);
    }
    return maxCount;
}

