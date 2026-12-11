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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_800137B0();
extern s32 D_8007DA40;
extern char D_8007DA48[];
extern char D_80081B20[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_8008B038[];

void func_8001DAD8(void *arg0) {
  s32 __repair_entry_var_s1;
    s32 *var_a1;
    char *var_v1;
    s32 temp_s0;
    s32 var_s1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a2_entry;
    void *temp_v0;

    if ((arg0 == D_800834E0) || (arg0 == D_80083534)) {
        var_s1 = M2C_FIELD(arg0, s16 *, 0x4C);
loop_3:
        do
        {
          temp_v0 = M2C_FIELD(arg0, void **, 0x10);
        }
        while (0);
        temp_s0 = M2C_FIELD(arg0, s16 *, 0x4C);
        var_a2_entry = 0;
        __repair_entry_var_s1 = var_s1; if (var_s1 < (temp_s0 + M2C_FIELD(temp_v0, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_v0, s16 *, 0x70)))) {
                                    /*__repair_loop_weight*/do { var_a0 = 0; } while (0);
            var_v1 = D_8007DA48;
for (;;)
{
            if (var_a0 < D_8007DA40) {
                do { var_v1 += 0x1C4; } while (0);
                if ((M2C_FIELD(var_v1, u8 *, 0x1B9) - 1) == __repair_entry_var_s1) {
                var_a2 = 1;
            }
                else {
                    do { var_a0 += 1; } while (0);
                    continue;
                }}
break;
}
            if (var_a2 == 0) {
                var_a1 = NULL;
            } else {
                var_a1 = D_8008B038;
            }
            loop_goto_1:
            {
 func_800137B0(((var_s1 - M2C_FIELD(arg0, s16 *, 0x4C)) * 0x4C) + D_80081B20, var_a1, 0x1F6, 0x9B, 0);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            do { do { do { var_s1 += 1; } while (0); } while (0); } while (0);
            goto loop_3;
        }
    }
}
