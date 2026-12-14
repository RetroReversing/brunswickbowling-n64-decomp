s32 stringCompare(const u8 *lhs, const u8 *rhs);

typedef struct { unsigned char pad[200]; void * value; } __repair_field_C8;

void func_80046F80(void *arg0, u8 *arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
  s32 key;
    s32 entry_s0;
    char *var_t0;
    
s32 __repair_phase_temp_a0;
    s32 temp_v0 ;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    s32 temp_a2_2;

    var_s3 = 0;
    for (;;) {
        var_s2 = 0;
        if (var_s3 < 2) {
            var_s0 = 0;
            var_s1 = 0;
            for (;;) {
                temp_v1 = ((__repair_field_C8 *)arg0)->value;
                if (var_s2 < (u32) (*(u32 *)((s8 *)temp_v1 + 8))) {
                    entry_s0 = (*(u16 *)((s8 *)(var_s0 + (*(s32 *)((s8 *)temp_v1 + 0x28))) + 8));
                    if ((entry_s0 < (u32) (*(u32 *)((s8 *)temp_v1 + 0x10))) && (stringCompare((*(s32 *)((s8 *)temp_v1 + 0x30)) + (entry_s0 << 5), arg1) == 0)) {
                        temp_a2 = ((__repair_field_C8 *)arg0)->value;
                        var_a3 = 0;
                        entry_s0 = var_s0;
                        temp_a1 = var_s0 + (*(s32 *)((s8 *)temp_a2 + 0x28));
                        var_t0 = (*(s32 *)((s8 *)temp_a2 + 0x2C)) + ((*(u16 *)((s8 *)temp_a1 + 4)) * 2);
                        temp_a2_2 = (*(s32 *)((s8 *)temp_a2 + 0x20)) + (*(u16 *)(var_s1 + (*(s32 *)((s8 *)temp_a2 + 0x58)))) * 0x10;
                        if ((*(u16 *)((s8 *)temp_a1 + 2)) != 0) {
                            key = var_s3;
                            do {
                                temp_v0 = *(u16 *)var_t0;
                                var_t0 += 2;
                                if (key == 0) {
                                    temp_a0_2 = (temp_v0 * 0x10) + temp_a2_2;
                                    __repair_phase_temp_a0 = (*(u16 *)((s8 *)temp_a0_2 + 6));
                                    if (!(__repair_phase_temp_a0 & 8)) {
                                        (*(u16 *)((s8 *)temp_a0_2 + 6)) = (u16) (__repair_phase_temp_a0 | 8);
                                        (*(u16 *)((s8 *)temp_a0_2 + 0)) += arg2;
                                        (*(u16 *)((s8 *)temp_a0_2 + 2)) += arg3;
                                        (*(u16 *)((s8 *)temp_a0_2 + 4)) += arg4;
                                    }
                                } else {
                                    temp_v1_2 = (temp_v0 * 0x10) + temp_a2_2;
                                    (*(u16 *)((s8 *)temp_v1_2 + 6)) &= 0xFFF7;
                                }
                                var_a3 += 1;
                            } while (var_a3 < (s32) (*(u16 *)((s8 *)(entry_s0 + (*(s32 *)((s8 *)(((__repair_field_C8 *)arg0)->value) + 0x28))) + 2)));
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
