#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80037DCC(void *); /* matched callee */
void func_80037E40(void *); /* matched callee */
void func_80037F38(void *); /* matched callee */
extern M2C_UNK D_8008C9CC;

void func_8001A444(void *arg0) {
    s16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0x14);
    if (temp_v1 >= -1) {
        if (temp_v1 < 0) {
            func_80037DCC(&D_8008C9CC);
            return;
        }
        if (temp_v1 <= 0) {
            { func_80037F38(&D_8008C9CC); return; }
        }
        if (temp_v1 < 2) {
            func_80037E40(&D_8008C9CC);
            return;
        }
        func_80037E40(&D_8008C9CC);
        func_80037F38(&D_8008C9CC);
    }
}

