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

extern char D_8009C220[];
extern char D_8009C240[];
extern char D_8009C430[];
extern s16 D_8009C528;
extern s16 D_8009C52A;

void func_8003FD9C(void) {
    char *__base_D_8009C220;
    char *var_v1_1;
    char *var_v1_2_;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1_2;
    s32 var_v1_3;
    char *var_v0;
    s32 var_one;
    s32 base;

    var_one = 1;
    var_a0 = 0x3D;
    var_v1_1 = D_8009C430;
    var_v1_2_ = var_v1_1 + (0xF4);
    D_8009C528 = 0;
    D_8009C52A = 0;
    do {
        *(s32 *)var_v1_2_ = var_one;
        var_a0 -= 1;
        var_v1_2_ -= 4;
    } while (var_a0 >= 0);
    var_a2 = 0;
    base = (s32)D_8009C240;
    var_a1 = 0;
for (;;)
{
    var_a0_2 = 0;
    if (var_a2 < 4) {
        for (; var_a0_2 < 62; var_a0_2++) {
            *(s16 *)((var_a1 + var_a0_2 * 2) + base) = 0;
        }
        var_a1 += 0x7C;
        var_a2 += 1;
        continue;
    }
break;
}
    var_v1_3 = 0x16;
    __base_D_8009C220 = D_8009C220;
    var_v0 = __base_D_8009C220 + 0x16;
    do {
        *(s8 *)var_v0 = 0;
        var_v1_3 -= 1;
        var_v0 -= 1;
    } while (var_v1_3 >= 0);
}

