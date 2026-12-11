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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

extern s32 D_80079138;
extern s32 D_8008E9E4;

s32 *func_8003FE3C(s32 arg0, u8 arg1) {
    s32 *__base_D_8008E9E4;
    s32 var_a0;
    u32 temp_v1;
    u32 var_v0;
    u32 temp;

    var_a0 = 0;
    if (!(arg1 & 1)) {
        u32 temp;
        var_v0 = arg1;
loop_2:
        temp = var_v0 >> 1;
        temp_v1 = temp;
        var_a0 += 1;
        if (var_a0 >= 5) {
            return &D_80079138;
        }
        temp = temp_v1 & 1;
        var_v0 = temp_v1 & 0xFF;
        if (temp) {
            s32 *__base_D_8008E9E4_a1;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            __base_D_8008E9E4_a1 = &D_8008E9E4;
            return (__base_D_8008E9E4_a1)[var_a0];
        }
        goto loop_2;
    }
    return *((var_a0 * 4) + __base_D_8008E9E4);
}
