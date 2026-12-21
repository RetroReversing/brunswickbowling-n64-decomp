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

M2C_UNK setVoiceFlagsForOwner(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK startSynFx(s32);                         /* extern */

/* Handles one queued audio event by type: 0 and 1 set or clear the owner's voice flag bit, 2 starts a synth effect. */ void func_8005C024(void *event) {
    u8 eventType;

    eventType = M2C_FIELD(event, u8 *, 0);
    switch (eventType) {                              /* irregular */
    case 0:
        setVoiceFlagsForOwner(M2C_FIELD(event, s32 *, 4), -2, 1);
        return;
    case 1:
        setVoiceFlagsForOwner(M2C_FIELD(event, s32 *, 4), -2, 0);
        return;
    case 2:
        startSynFx(M2C_FIELD(event, s32 *, 4));
        return;
    }
}

