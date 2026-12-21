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

s32 setBlinkValue(void *, s32);                 /* extern */
s32 absValue(s32);                             /* extern */
extern s32 blinkTimer;

/* Eases an object's blink value toward its target, using blinkTimer as the clock; clears the active flag once it reaches the target. */ s32 func_80023270(void *obj) {
    s32 absPhase;
    
    s32 step;
s32 __repair_phase_temp_v1;
    s32 phase;

    if ((*(s32 *)((s8 *)obj + 0x18)) == 0) {
        goto __shared_return_1;
    }
    step = (*(s32 *)((s8 *)obj + 0x24));
    if (step != 0) {
        phase = (s32) (blinkTimer - step) >> 2;
        if ((*(s32 *)((s8 *)obj + 0x1C)) != 0) {
            phase = -phase;
        }
        __repair_phase_temp_v1 = (*(s16 *)((s8 *)obj + 0x14)) - (*(s16 *)((s8 *)obj + 0x20));
        if (__repair_phase_temp_v1 != 0) {
            loop_goto_1:
            {
 absPhase = absValue(phase);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            if (absPhase < absValue(__repair_phase_temp_v1)) {
                step = phase;phase=0;
            } else {
                step = -__repair_phase_temp_v1;
            }
            setBlinkValue(obj, (*(s16 *)((s8 *)obj + 0x14)) + step);
        } else {
            (*(s32 *)((s8 *)obj + 0x18)) = 0;
        }
    }
    (*(s32 *)((s8 *)obj + 0x24)) = (s32) blinkTimer;
    __shared_return_1:
    return 1;
}

