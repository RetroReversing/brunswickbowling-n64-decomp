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
void func_800379D0(void *arg0) {
    void *temp_v1;
    void *var_a0;
    var_a0 = arg0;
    if (M2C_FIELD(var_a0, s32 *, 0x138) == 0) {
        do { temp_v1 = var_a0 + 0x30; } while (0);
        if (M2C_FIELD(var_a0, s32 *, 0x44) != 0) {
loop_3:
            if ((s32) var_a0 < (s32) temp_v1) {
                M2C_FIELD(var_a0, s32 *, 0x44) = 0;
                var_a0 += 4;
                if (M2C_FIELD(var_a0, s32 *, 0x44) != 0) {
                    goto loop_3;
                }
            }
        }
    }
}

