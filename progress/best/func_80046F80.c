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

s32 stringCompare();

typedef struct { unsigned char pad[200]; void * value; } __repair_field_C8;
void func_80046F80(void *arg0, s32 arg1, u16 arg2, s32 arg3, u16 arg4) {
  s32 __repair_entry_var_s0;
    void *arg0_copy;
    s32 arg1_copy;
    u16 arg2_copy;
    s32 arg3_copy;
    u16 arg4_copy;
    s32 temp_a2_2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    char *var_t0;
    u16 temp_a0;
    u16 temp_a1_2;
    u16 temp_v0;
    u32 var_s2;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    u16 temp_copy;
    

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    arg4_copy = arg4;
    var_s3 = 0;
for (;;)
{
    var_s2 = 0;
    if (var_s3 < 2) {
        var_s0 = 0;
        var_s1 = 0;
for (;;)
{
        temp_v1 = ((__repair_field_C8 *)arg0_copy)->value;
        if (var_s2 < (u32) (*(u32 *)((s8 *)temp_v1 + 8))) {
            temp_a0 = (*(u16 *)((s8 *)(var_s0 + (*(s32 *)((s8 *)temp_v1 + 0x28))) + 8));
            if ((temp_a0 < (u32) (*(u32 *)((s8 *)temp_v1 + 0x10))) && (stringCompare((*(s32 *)((s8 *)temp_v1 + 0x30)) + (temp_a0 << 5), arg1_copy) == 0)) {
                __repair_rows: { temp_a2 = ((__repair_field_C8 *)arg0_copy)->value; }
if (0) goto __repair_rows;
                var_a3 = 0;
                temp_a1 = var_s0 + (*(s32 *)((s8 *)temp_a2 + 0x28));
                temp_a2_2 = ((*(u16 *)((s8 *)temp_a1 + 4)) * 2); var_t0 = (*(s32 *)((s8 *)temp_a2 + 0x2C)) + temp_a2_2;
                temp_a2_2 = (*(s32 *)((s8 *)temp_a2 + 0x20)) + (*(s32 *)(var_s1 + (*(s32 *)((s8 *)temp_a2 + 0x58))) * 0x10);
                if ((*(u16 *)((s8 *)temp_a1 + 2)) != 0) {
                    __repair_entry_var_s0 = var_s0;
                    do {
                        temp_v0 = *(u16 *)var_t0;
                        var_t0 += 2;
                        if (var_s3 == 0) {
                            u16 temp_a0_a1;
                            do { temp_a0_2 = (temp_v0 * 0x10) + temp_a2_2; } while (0);
                            temp_a0_a1 = (*(u16 *)((s8 *)temp_a0_2 + 6));
                            if (!(temp_a0_a1 & 8)) {
                                (*(u16 *)((s8 *)temp_a0_2 + 6)) = (u16) (temp_a0_a1 | 8);
                                temp_a0_a1 = (*(u16 *)((s8 *)temp_a0_2 + 2));
                                do { (*(u16 *)((s8 *)temp_a0_2 + 0)) += arg2_copy; } while (0);
                                temp_copy = (*(u16 *)((s8 *)temp_a0_2 + 4));
                                do { (*(u16 *)((s8 *)temp_a0_2 + 2)) = temp_a0_a1 + arg3_copy; } while (0);
                                do { (*(u16 *)((s8 *)temp_a0_2 + 4)) = temp_copy + arg4_copy; } while (0);
                            }
                        } else {
                            temp_v1_2 = (temp_v0 * 0x10) + temp_a2_2;
                            (*(u16 *)((s8 *)temp_v1_2 + 6)) &= 0xFFF7;
                        }
                        var_a3 += 1;
                    } while (var_a3 < (s32) (*(u16 *)((s8 *)(__repair_entry_var_s0 + (*(s32 *)((s8 *)(((__repair_field_C8 *)arg0_copy)->value) + 0x28))) + 2)));
                }
            }
            var_s0 += 0xC;
            var_s1 += 2;
            var_s2 += 1;
            continue;
        }
break;
}
        var_s3 += 1;
        continue;
    }
break;
}
}
