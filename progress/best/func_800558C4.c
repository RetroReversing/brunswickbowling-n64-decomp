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

s32 storeWord(s32, s32);                    /* extern */
s32 func_800549E4(s32);                             /* extern */
s32 spinDelay(s32);                     /* extern */
s32 transferCartBlock(s32);                     /* extern */
s32 func_80055668();                            /* extern */
s32 func_80056764();                                /* extern */
s32 func_80056770(s32);                         /* extern */
extern s32 D_800A5062;

void func_800558C4(void) {
    s32 *__base_D_800A5062;
  s32 __repair_entry_temp_v0;
  s32 sentinel_const0 = 2;
  void *D_800A5062_arg;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 1;
loop_1:
    __base_D_800A5062 = &D_800A5062;
    __repair_rows: { { s32 *__fence___base_D_800A5062; do { do { __fence___base_D_800A5062 = __base_D_800A5062; } while (0); } while (0); D_800A5062_arg = __fence___base_D_800A5062; } }
if (0) goto __repair_rows;
    do {
loop_2:
        temp_v0 = func_800549E4(0xB1FFFFF0);
        if (temp_v0 == 0) {
            spinDelay(0x3E8);
            goto loop_2;
        }
        if (temp_v0 == sentinel_const0) {
            storeWord(0xB1FFFFFC, 0);
            var_s2 = 1;
            spinDelay(0x3E8);
        } else {
            storeWord(0xB1FFFFFC, 0x101);
            __repair_entry_temp_v0 = temp_v0;
loop_7:
            if (func_800549E4(0xB1FFFFF0) == __repair_entry_temp_v0) {
                spinDelay(0x1F4);
                goto loop_7;
            }
            if (func_800549E4(0xB1FFFFF0) == sentinel_const0) {
                storeWord(0xB1FFFFFC, 0);
            } else {
                s32 var_s2_a1;
                switch (temp_v0) {
                case 17:
                    var_s2_a1 = 0;
                case 16:
                default:
                    break;
                case 18:
                    *(u8 *)0x800A5060 = 0;
                    (*(u8 *)((s8 *)D_800A5062_arg + 0x5062)) = 0U;
                    *(s32 *)0x800A4EB8 &= ~1;
                    do { func_80056770(func_80056764() & ~1); } while (0);
                    break;
                case 19:
                    (*(u8 *)((s8 *)D_800A5062_arg + 0x5062)) = 0U;
                    *(u8 *)0x800A5060 = 0;
                    return;
                case 20:
                    (*(u8 *)((s8 *)D_800A5062_arg + 0x5062)) = 0xFFU;
                    break;
                case 21:
                    (*(u8 *)((s8 *)D_800A5062_arg + 0x5062)) = 0U;
                    break;
                case 22:
                    storeWord(0xB1FE0000, ((*(u8 *)((s8 *)D_800A5062_arg + 0x5062)) << 0x18) | (*(u8 *)0x800A5060 << 0x10));
                    break;
                case 23:
                    transferCartBlock(2);
                    break;
                case 24:
                    transferCartBlock(1);
                    break;
                case 25:
                    func_80055668();
                    break;
                }
                storeWord(0xB1FFFFFC, 0);
for (;;)
{
                if (func_800549E4(0xB1FFFFF0) == 1) {
                    spinDelay(0x1F4);
                    continue;
                }
return;
}
            }
            var_s2 = 1;
        }
        if (var_s2 != 0) {
            goto loop_1;
        }
    } while ((*(u8 *)((s8 *)(&D_800A5062) + 0)) == 0);
    /*__repair_pointer_balance*/if ((unsigned long)__base_D_800A5062 & 0x100) {
storeWord(0xB1FFFFF0, 0);
} else {
storeWord(0xB1FFFFF0, 0);
}
}
