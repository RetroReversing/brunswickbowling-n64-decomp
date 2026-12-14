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

s32 func_8002DB9C();
extern s32 D_8007DA44;

typedef struct { u8 pad_0[0x4]; s32 f4; s32 f8; s32 fC; u8 pad_10[0x8]; s32 f18; s32 f1C; u8 pad_20[0x8]; s32 f28; s32 f2C; s32 f30; } PtrRec_arg0;
void func_8002DB14(void *arg0) {
    s32 var_a1;
    void *var_a0;

    ((PtrRec_arg0 *) arg0)->f4 = 0;
    ((PtrRec_arg0 *) arg0)->f8 = 0;
    ((PtrRec_arg0 *) arg0)->f2C = 0;
    ((PtrRec_arg0 *) arg0)->fC = 0;
    ((PtrRec_arg0 *) arg0)->f30 = 0;
    ((PtrRec_arg0 *) arg0)->f18 = 1;
    ((PtrRec_arg0 *) arg0)->f28 = (s32) D_8007DA44;
    ((PtrRec_arg0 *) arg0)->f1C = func_8002DB9C(arg0, 0);
    var_a1 = 0;
    if (var_a1 < D_8007DA44) {
        var_a0 = arg0;
        do {
            M2C_FIELD(var_a0, s8 *, var_a1 * 0x18 + 0x34) = 0;
            var_a1 += 1;
        } while (var_a1 < D_8007DA44);
    }
}

