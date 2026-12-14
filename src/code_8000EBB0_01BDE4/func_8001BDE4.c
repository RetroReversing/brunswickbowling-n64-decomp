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

M2C_UNK func_8001C210(void *, void **);             /* extern */

typedef struct { void *sp10; u32 pad10; void *sp18; u32 pad18; void *sp20; u32 pad20; void *sp28; u32 pad28; void *sp30; u32 pad30; void *sp38; u32 pad38; } stack_locals;
void func_8001BDE4(void *arg0, void *arg1) {
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_a0_2;
    stack_locals frame;

    if (M2C_FIELD(arg0, void **, 0x14) == NULL) {
        M2C_FIELD(arg0, void **, 0x14) = arg1;
        if (arg1 != NULL) {
            temp_v0 = M2C_FIELD(arg1, void **, 0x10);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x4C)(arg1 + M2C_FIELD(temp_v0, s16 *, 0x48));
            temp_a0 = M2C_FIELD(arg0, void **, 0x14);
            frame.sp38 = arg0 + 8;
            frame.sp18 = temp_a0;
            frame.sp30 = temp_a0;
            frame.sp28 = temp_a0;
            func_8001C210(temp_a0, &frame.sp38);
            frame.sp20 = frame.sp28;
            frame.sp10 = frame.sp18;
        }
    } else {
        M2C_FIELD(arg0, void **, 0x18) = arg1;
        temp_a0_2 = M2C_FIELD(arg0, void **, 0x14);
        temp_v0_2 = M2C_FIELD(temp_a0_2, void **, 0x10);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x5C)(temp_a0_2 + M2C_FIELD(temp_v0_2, s16 *, 0x58));
    }
}

