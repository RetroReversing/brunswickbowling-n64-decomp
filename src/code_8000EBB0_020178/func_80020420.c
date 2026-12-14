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

s32 func_80016604();
s32 func_8001B71C();
s32 func_800204F8();
s32 func_800315E0();
extern s32 D_800827A4;
extern s32 D_80082F78;
extern char D_8008B3A4[];
extern char D_8008E7F0[];

s32 func_80020420(void *arg0) {
    s32 var_a1;
    s8 *state_b3a4;
    s8 *state_e7f0;

    func_80016604(&D_800827A4);
    state_b3a4 = (s8 *)D_8008B3A4;
    if (((*(s32 *)(state_b3a4 + 0x18)) != 0) && ((*(s32 *)((s8 *)arg0 + 0x12B8)) == 0) && ((*(s32 *)((s8 *)arg0 + 0x548C)) == 0)) {
        var_a1 = 0;
        if ((*(s32 *)(state_b3a4 + 0x44)) == 9) {
            var_a1 = func_800315E0(state_b3a4) != 0;
        }
        if ((var_a1 != 0) || ((*(s32 *)((s8 *)arg0 + 0x5490)) != 0) || ((*(s32 *)((s8 *)arg0 + 0x5488)) != 0)) {
            {
func_800204F8(arg0);
__shared_return_0:
    return 0;
}
        }
        (*(s32 *)((s8 *)arg0 + 0x548C)) = 1;
        (*(s32 *)((s8 *)arg0 + 0x5488)) = 1;
        state_e7f0 = (s8 *)D_8008E7F0;
        (*(s32 *)(state_e7f0 + 0x50)) = 2;
        (*(s32 *)(state_e7f0 + 0x54)) = 0;
        (*(s32 *)(state_e7f0 + 0x58)) = 0;
        func_8001B71C(&D_80082F78, state_e7f0);
        {
goto __shared_return_0;
}
    }

    func_800204F8(arg0);

    goto __shared_return_0;
}

