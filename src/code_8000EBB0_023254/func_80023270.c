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

s32 func_800231E0(void *, s32);                 /* extern */
s32 func_80057660(s32);                             /* extern */
extern s32 D_8008E9E0;

s32 func_80023270(void *arg0) {
    s32 temp_s0;
    
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    s32 var_s2;

    if ((*(s32 *)((s8 *)arg0 + 0x18)) == 0) {
        goto __shared_return_1;
    }
    temp_v1 = (*(s32 *)((s8 *)arg0 + 0x24));
    if (temp_v1 != 0) {
        var_s2 = (s32) (D_8008E9E0 - temp_v1) >> 2;
        if ((*(s32 *)((s8 *)arg0 + 0x1C)) != 0) {
            var_s2 = -var_s2;
        }
        __repair_phase_temp_v1 = (*(s16 *)((s8 *)arg0 + 0x14)) - (*(s16 *)((s8 *)arg0 + 0x20));
        if (__repair_phase_temp_v1 != 0) {
            loop_goto_1:
            {
 temp_s0 = func_80057660(var_s2);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            if (temp_s0 < func_80057660(__repair_phase_temp_v1)) {
                temp_v1 = var_s2;var_s2=0;
            } else {
                temp_v1 = -__repair_phase_temp_v1;
            }
            func_800231E0(arg0, (*(s16 *)((s8 *)arg0 + 0x14)) + temp_v1);
        } else {
            (*(s32 *)((s8 *)arg0 + 0x18)) = 0;
        }
    }
    (*(s32 *)((s8 *)arg0 + 0x24)) = (s32) D_8008E9E0;
    __shared_return_1:
    return 1;
}

