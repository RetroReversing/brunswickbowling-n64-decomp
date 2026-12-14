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

extern u16 D_8009C0D0;
extern s32 D_8009C0D4;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


s32 func_80038BF4(void *arg0, void *arg1, s32 arg2, s32 *arg3, s32 * arg4_in) {
    u16 loop_literal1;
    u16 loop_literal0;
    s32 * arg4;
    arg4 = arg4_in;
    s32 __p_tail = arg1;
  u32 guard_value;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_t2;
    u16 temp_t3;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t2;
    s32 var_t3;
    u16 temp_a0;
    u16 temp_t4;
    u16 temp_v0_5;
    u16 var_t1;
    u32 temp_a1;
    u32 var_a1_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v1;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;

    { long long phantom_wide = arg2; }
    *arg3 = 0;
    *arg4 = 0;
    guard_value = ((s32) D_8009C0D0 < ((*(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 0x3C)) + 8)) - 2));
    if (guard_value) {
        var_t2 = D_8009C0D4;
        var_a0 = (void *)((char *)((void *)(var_t2)) + (s32)(0x20));
        for (var_t0 = 0; var_t0 < 0x10; var_t0++) {
            var_t1 = *(u16 *)var_t2;
            var_t2 += 2;
            /*__repair_loop_weight*/do {do {do { var_t3 = 0; } while (0);} while (0);} while (0);
            do {
                temp_a1 = ((var_t0 * 8) + var_t3) & 0xFFFF;
                if (temp_a1 < (u32) (*(u32 *)((s8 *)arg0 + 0x14))) {
                    temp_t2 = var_t1 & 1;
                    if (temp_t2 != 0) {
                        temp_v0_2 = (temp_a1 * 0xA * 0x10) + arg2;
                        (*(f32 *)((s8 *)temp_v0_2 + 0x40)) = (f32) (*(f32 *)((s8 *)var_a0 + 0));
                        (*(f32 *)((s8 *)temp_v0_2 + 0x44)) = (f32) (*(f32 *)((s8 *)var_a0 + 4));
                        temp_fv0 = (*(f32 *)((s8 *)var_a0 + 8));
                        var_a0 += 0xC;
                        (*(s32 *)((s8 *)temp_v0_2 + 0x4C)) = 1;
                        (*(f32 *)((s8 *)temp_v0_2 + 0x48)) = temp_fv0;
                        *arg4 = 1;
                    }
                    if (var_t1 & 2) {
                        temp_v0_3 = (temp_a1 * 0xA * 0x10) + arg2;
                        (*(f32 *)((s8 *)temp_v0_3 + 0x30)) = (f32) (*(f32 *)((s8 *)var_a0 + 0));
                        (*(f32 *)((s8 *)temp_v0_3 + 0x34)) = (f32) (*(f32 *)((s8 *)var_a0 + 4));
                        temp_fv0_2 = (*(f32 *)((s8 *)var_a0 + 8));
                        var_a0 += 0xC;
                        (*(f32 *)((s8 *)temp_v0_3 + 0x38)) = temp_fv0_2;
                        *arg4 = 1;
                    }
                } else {
                    if (temp_t2 != 0) {
                        var_a0 += 0xC;
                    }
                    if (var_t1 & 2) {
                        var_a0 += 0xC;
                    }
                }
                var_t3 += 1;
                var_t1 = (u16) (var_t1 >> 2);
            } while (var_t3 < 8);
        }
        var_a2 = (s32) (var_a0 + 3) & ~3;
loop_literal0 = 0xFFFF;
    loop_literal1 = 0xFFFF;
    do {
{
        var_t1 = (*(volatile u16 *)((s8 *)var_a2 + 0));
        temp_t4 = (*(volatile u16 *)((s8 *)var_a2 + 2));
        temp_v0_4 = var_t1 & 0xFFFF;
        temp_t2 = var_a2 + 2 + 2;
        if (!(temp_v0_4 != 0xFFFF))
      goto loop_goto_end_1;

            temp_t3 = temp_t4;
            do {
                var_t0_2 = 0;
            } while (0);
            if (temp_t3 != 0xFFFF) {
                temp_v0 = temp_t3;
                var_a2 = temp_t2;
                if (temp_v0 != 0) {
                    var_a1 = temp_t2 + 4;
                    do {
                        temp_v0_5 = *(u16 *)var_a2;
                        var_a2 += 6;
                        temp_v1 = (void *) ((((var_t0_2 + temp_v0_4) * 0x10)) + (s32) arg1);
                        (*(u16 *)((s8 *)temp_v1 + 0)) = temp_v0_5;
                        var_t0_2 += 1;
                        (*(u16 *)((s8 *)temp_v1 + 2)) = (u16) (*(u16 *)((s8 *)var_a1 + (-2)));
                        temp_a0 = (*(u16 *)((s8 *)var_a1 + 0));
                        var_a1 += 6;
                        (*(u16 *)((s8 *)temp_v1 + 6)) |= 2;
                        (*(u16 *)((s8 *)temp_v1 + 4)) = __repair_store_halfword(temp_a0);
                        *arg3 = 1;
                    } while (var_t0_2 < temp_v0);
                }
            }
}
} while ((var_t1 != loop_literal0) && ((temp_t4 & 0xFFFF) != loop_literal1));
loop_goto_end_1:;
        D_8009C0D4 = (temp_t2 + 3) & ~3;
        D_8009C0D0 += 1;
    }
    var_a1_2 = 0;
    if ((*(u32 *)((s8 *)arg0 + 4)) > var_a1_2) {
        var_a0_2 = arg1;
        do {
            temp_v1_2 = var_a1_2 * 2;
            if (*(s32 *)(temp_v1_2 + (*(s32 *)((s8 *)arg0 + 0x24))) != 0xFFFF) {
                *arg3 = 1;
                temp_v0_6 = (void *) (((*(s32 *)(temp_v1_2 + (*(s32 *)((s8 *)arg0 + 0x24))) * 0x10)) + (s32) __p_tail);
                (*(s32 *)((s8 *)var_a0_2 + (var_a1_2 * 0x10))) = (s32) (*(s32 *)((s8 *)temp_v0_6 + 0));
                (*(s16 *)((s8 *)var_a0_2 + (var_a1_2 * 0x10 + 4))) = (s16) (*(s16 *)((s8 *)temp_v0_6 + 4));
                (*(u16 *)((s8 *)var_a0_2 + (var_a1_2 * 0x10 + 6))) |= 2;
            }
            var_a1_2 += 1;
        } while (var_a1_2 < (u32) (*(u32 *)((s8 *)arg0 + 4)));
    }
    return (D_8009C0D0 + 2) < (*(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 0x3C)) + 8));
}
