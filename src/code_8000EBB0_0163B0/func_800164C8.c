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

M2C_UNK func_8001135C(M2C_UNK *);                   /* extern */
M2C_UNK func_80043A2C(M2C_UNK *);                   /* extern */
M2C_UNK func_80044990(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80082E70;
extern M2C_UNK D_80082F50;
extern M2C_UNK D_8008ED80;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800164C8_D_8007D700;
extern Rec_func_800164C8_D_8007D700 D_8007D700;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
} Rec_func_800164C8_arg0;

void func_800164C8(void *arg0) {
    s32 temp_v1;

    func_80043A2C(&D_8008ED80);
    if (D_8007D700.m4 != 0) {
        temp_v1 = (((Rec_func_800164C8_arg0 *) arg0)->m14);
        if ((temp_v1 != &D_80082E70) && (temp_v1 != &D_80082F50)) {
            func_8001135C(&D_8007D700);
        }
    }
    if ((((Rec_func_800164C8_arg0 *) arg0)->m18) != 0) {
        func_80044990(&D_8008ED80);
        (((Rec_func_800164C8_arg0 *) arg0)->m18) = (s32) ((((Rec_func_800164C8_arg0 *) arg0)->m18) - 1);
    }
}

