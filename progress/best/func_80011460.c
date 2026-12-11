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

void func_80011460(void *arg0, s32 arg1, s32 arg2) {
  s32 temp_v1_b1;
    
    s32 var_a2;
    u8 *temp_a0;
    u8 *temp_v0;

    var_a2 = arg2 - 1;
for (;;)
{
    if (var_a2 >= 0) {
        temp_a0 = (void *) (*(s32 *)((s8 *)arg0 + 4)); arg2 = (u32) temp_a0 - 1;
        (*(s32 *)((s8 *)arg0 + 4)) = arg2;
        if (arg2 < 0) {
            (*(s32 *)((s8 *)arg0 + 4)) = 7;
            (*(u8 **)((s8 *)arg0 + 0)) = (u8 *) ((*(u8 **)((s8 *)arg0 + 0)) + 1);
        }
        if ((arg1 >> var_a2) & 1) {
            temp_v0 = (*(u8 **)((s8 *)arg0 + 0));
            temp_v1_b1 = 1 << (*(s32 *)((s8 *)arg0 + 4)); *temp_v0 |= temp_v1_b1;
        } else {
            u8 *temp_a0_a1;
            temp_a0_a1 = (*(u8 **)((s8 *)arg0 + 0));
            *temp_a0_a1 &= ~(1 << (*(s32 *)((s8 *)arg0 + 4)));
        }
        var_a2 -= 1;
        continue;
    }
break;
}
}
