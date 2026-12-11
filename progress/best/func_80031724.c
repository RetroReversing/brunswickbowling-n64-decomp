/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern char D_8007F618[];
extern char D_80081A08[];

s32 func_80031724(void *arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 *__base_D_8007F618;
    u8 *__base_D_8007F618_entry;
    s32 __index_D_8007F618;
    s32 var_a1;
    char *__base_D_80081A08;
    s32 temp;

    __base_D_8007F618_entry = 0;

    var_a1 = 0;

for (;;)
{
    temp = (s32) M2C_FIELD(arg0, u8 *, 0x48);
    if (var_a1 < temp) {
        var_a1 += 1;
        __index_D_8007F618 = *(var_a1 + D_80081A08) * 0x5C;
        __base_D_8007F618 = D_8007F618;
        if (M2C_FIELD((__base_D_8007F618 + __index_D_8007F618), s32 *, 0x28) != 0) {
            return 0;
        } else {
            dead_count_0++;
        }
        continue;
    }
    dead_count_1++;
    dead_count_2++;
    dead_count_3++;
    dead_count_4++;
break;
}
    return 1;
}
