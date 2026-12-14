#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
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

M2C_UNK func_8002E798(s32, s32, s32);               /* extern */
extern s32 D_8008B3BC;

void func_80012BD4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 rmw_early_;
    u16 rmw_late_;
    u16 rmw_early;
    u16 rmw_late;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_s1_2;
    s32 var_s2;
    void *temp_v1;
    
    void *var_s1;
    u16 temp_copy;
    if (D_8008B3BC != 0) {
        var_s2 = 0;
        var_s1 = arg0;
        M2C_FIELD(arg0, s16 *, 0x3A) = arg2;
        M2C_FIELD(arg0, u8 *, 0x42) = (u8) (M2C_FIELD(arg0, u8 *, 0x42) - 1);
        temp_copy = M2C_FIELD(arg0, u16 *, 0x38);
        M2C_FIELD(arg0, u8 *, 0x3E) = (u8) (M2C_FIELD(arg0, u8 *, 0x3E) + 1);
        do { M2C_FIELD(arg0, u16 *, 0x38) = (u16) (temp_copy + arg2); } while (0);
        do {
            temp_a0 = M2C_FIELD(var_s1, s32 *, 0x48);
            if (temp_a0 != 0) {
                func_8002E798(temp_a0, arg2, arg3);
            }
            var_s2 += 1;
            var_s1 += 4;
        } while (var_s2 < 3);
        switch (arg1) {
        case 1:
        case 2:
        case 3:
            temp_v1 = arg0 + ((arg1 - 1) * 2);
            M2C_FIELD(temp_v1, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x30) + arg2);
            return;
        case 4:
        case 5:
            M2C_FIELD(arg0, u16 *, 0x36) = (u16) (M2C_FIELD(arg0, u16 *, 0x36) + arg2);
            if (arg3 < arg2) {
                rmw_early = M2C_FIELD(arg0, u16 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x3F) += 1;
                do {
                    rmw_late = M2C_FIELD(arg0, u16 *, 0x3C);
                    M2C_FIELD(arg0, u16 *, 0x38) = (u16) (rmw_early + 0x1E);
                } while (0);
                M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (rmw_late + 0x1E);
                return;
            }
            if (arg2 >= arg3) {
                rmw_early_ = M2C_FIELD(arg0, u16 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x41) += 1;
                do {
                    rmw_late_ = M2C_FIELD(arg0, u16 *, 0x3C);
                    M2C_FIELD(arg0, u16 *, 0x38) = (u16) (rmw_early_ + 0xF);
                } while (0);
                M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (rmw_late_ + 0xF);
                return;
            }

            M2C_FIELD(arg0, u8 *, 0x40) = (u8) (M2C_FIELD(arg0, u8 *, 0x40) + 1);
            return;
        case 6:
        case 7:
        case 8:
        case 9:
            if (arg3 < arg2) {
                M2C_FIELD(arg0, u8 *, 0x3F) = (u8) (M2C_FIELD(arg0, u8 *, 0x3F) + 1);
                return;
            }
            if (arg2 < arg3) {
                {
M2C_FIELD(arg0, u8 *, 0x40) = (u8) (M2C_FIELD(arg0, u8 *, 0x40) + 1);
return;
}
            }
            M2C_FIELD(arg0, u8 *, 0x41) = (u8) (M2C_FIELD(arg0, u8 *, 0x41) + 1);
            return;
        }
    } else {
        var_s1_2 = 0;
        do {
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x48);
            if (temp_a0_2 != 0) {
                func_8002E798(temp_a0_2, arg2, -1);
            }
            var_s1_2 += 1;
            arg0 += 4;
        } while (var_s1_2 < 3);
    }
}

