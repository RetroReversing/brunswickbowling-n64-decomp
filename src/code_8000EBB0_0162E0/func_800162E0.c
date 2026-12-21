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

M2C_UNK startVoiceRequest(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8008C87C;

/* Makes object the active one in activeSlot: deactivates the previous object, activates the new one, and optionally plays the selection sound. */ void func_800162E0(void **activeSlot, void *object, s32 playSound) {
    void *prevCls;
    void *objCls;
    void *previous;

    previous = *activeSlot;
    if (previous != object) {
        if (previous != NULL) {
            prevCls = M2C_FIELD(previous, void **, 0x10);
            M2C_FIELD(prevCls, M2C_UNK (**)(void *, M2C_UNK), 0x44)(previous + M2C_FIELD(prevCls, s16 *, 0x40), 0);
        }
        if (object != NULL) {
            objCls = M2C_FIELD(object, void **, 0x10);
            M2C_FIELD(objCls, M2C_UNK (**)(void *, M2C_UNK), 0x44)(object + M2C_FIELD(objCls, s16 *, 0x40), 1);
            if (playSound != 0) {
                startVoiceRequest(&D_8008C87C, 1);
            }
        }
        *activeSlot = object;
    }
}

