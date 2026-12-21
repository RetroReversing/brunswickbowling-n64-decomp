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

s32 promotePendingItem(s32 *);                   /* extern */
s32 func_80057660(s32);                             /* extern */
extern s32 D_80082F78;
extern s32 blinkTimer;

s32 func_80024280(void *arg0) {
    void *sp10;
    void *sp18;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s1;
    s32 var_v1;
    void *temp_a1;
    void *temp_v0;

    { long long phantom_wide2 = temp_s0; }
    { long long phantom_wide = temp_s0; }
    if ((*(s32 *)((s8 *)arg0 + 0x18)) != 0)
    {
        if ((*(s32 *)((s8 *)arg0 + 0x2C)) != 0)
        {
            var_s1 = (*(s32 *)((s8 *)arg0 + 0x2C));
            var_v1 = blinkTimer - var_s1;
            if (var_v1 >= 0xFB)
            {
                var_v1 = 0xFA;
            }
            var_s1 = (s32) (var_v1 * 5) >> 3;
            if ((*(s32 *)((s8 *)arg0 + 0x1C)) == 0)
            {
                var_s1 = -var_s1;
            }
             temp_v1 = (*(s16 *)((s8 *)arg0 + 0x14)) - (*(s16 *)((s8 *)arg0 + 0x20));
            { temp_s0 = func_80057660(var_s1); }
            if (temp_s0 >= func_80057660(temp_v1))
            {
                var_a0 = -temp_v1;
            }
            else
            {
              var_a0 = var_s1;
            }
            sp10 = (*(void **)((s8 *)arg0 + 8));
            temp_a1 = arg0 + 8;
loop_9:
            sp18 = temp_a1;
            if (sp10 != (arg0 + 8))
            {
                (*(u16 *)((s8 *)sp10 + 0x18)) = (u16) ((*(u16 *)((s8 *)sp10 + 0x18)) + var_a0);
                sp10 = (*(void **)((s8 *)sp10 + 0));
                goto loop_9;
            }
            (*(s16 *)((s8 *)arg0 + 0x14)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0x14)) + var_a0);
            if (var_a0 == 0)
            {
                if ((*(s32 *)((s8 *)arg0 + 0x1C)) != 0)
                {
                    temp_v0 = (*(void **)((s8 *)arg0 + 0x10));
                    (*(s32 (**)(void *, void *))((s8 *)temp_v0 + 0x54))(arg0 + (*(s16 *)((s8 *)temp_v0 + 0x50)), temp_a1);
                    promotePendingItem(&D_80082F78);
                }
                (*(s32 *)((s8 *)arg0 + 0x18)) = 0;
            }
        }
        (*(s32 *)((s8 *)arg0 + 0x2C)) = (s32) blinkTimer;
    }
    return 1;
}
