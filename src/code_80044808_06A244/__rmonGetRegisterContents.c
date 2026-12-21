#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __rmonGetRegisterContents in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 __rmonGetTCB(M2C_UNK);                          /* extern */
s32 rmonGetRcpRegister(s32);                        /* extern */

/* Reads a register value: CPU registers come from the thread's saved TCB context, anything else goes to the RCP register reader. */ s32 __rmonGetRegisterContents(s32 isRcp, M2C_UNK threadId, s32 arg2_in_in) {
  s32 arg2_in;
  s32 regNum;
int __repair_literal;

    s32 tcb;
    u32 regSlot;
  arg2_in = arg2_in_in;
  arg2_in_in = 0;
    
  regNum = arg2_in;

    if (isRcp == 0) {
        u32 temp;
        regSlot = regNum - 1;
        if (regSlot < 0x19U) {
            arg2_in = regSlot;
            goto block_4;
        }
        temp = (u32) (regNum - 0x1C);
        arg2_in = regNum - 3;
        if (temp < 4U) {
block_4:
            tcb = __rmonGetTCB(threadId);
            if (tcb == 0) {
                {
return 0;
}
            }
__repair_literal = 4;

            return M2C_FIELD((tcb + (arg2_in * __repair_literal)), s32 *, 0x20);
        }

        return 0;
    }
    return rmonGetRcpRegister(regNum);
}

