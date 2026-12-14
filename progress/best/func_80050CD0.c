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

typedef struct { unsigned char pad[24]; void * value; } __repair_field_18;
static inline int repair_nonzero(int value) { return value != 0; }
void func_80050CD0(void *arg0, s32 arg1) {
    void *__repair_hdr_arg0 = arg0;
    
    u32 temp_v0;
u32 __repair_result_temp_v0;
    u32 var_a2;
    void *temp_a0_2;
    void *temp_v1;

    ((__repair_field_18 *)arg0)->value = (void *) ((s32)(((__repair_field_18 *)arg0)->value - arg1) + (s32)arg0);
    loop_goto_1:
    {
 (*(void **)((s8 *)__repair_hdr_arg0 + 0x1C)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x1C)) - arg1) + (s32)arg0);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x20)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x20)) - arg1) + (s32)arg0);
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x24)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x24)) - arg1) + (s32)arg0);
    do { (*(void **)((s8 *)__repair_hdr_arg0 + 0x28)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x28)) - arg1) + (s32)arg0); } while (0);
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x2C)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x2C)) - arg1) + (s32)arg0);
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x30)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x30)) - arg1) + (s32)arg0);
    do { (*(void **)((s8 *)__repair_hdr_arg0 + 0x3C)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x3C)) - arg1) + (s32)arg0); } while (0);
    { (*(void **)((s8 *)__repair_hdr_arg0 + 0x58)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x58)) - arg1) + (s32)arg0); }
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x60)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x60)) - arg1) + (s32)arg0);
    __repair_result_temp_v0 = (*(u32 *)((s8 *)__repair_hdr_arg0 + 0x10));
    (*(void **)((s8 *)__repair_hdr_arg0 + 0x5C)) = (void *) ((s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x5C)) - arg1) + (s32)arg0);
    if (__repair_result_temp_v0 != 0) {
        do { do { do { var_a2 = 0; } while (0); } while (0); } while (0);
        if (repair_nonzero(__repair_result_temp_v0)) {
            do {
                temp_v0 = var_a2 << 5;
                temp_v1 = (void *)(temp_v0); temp_v1 = (void *)((char *)temp_v1 + (s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x30))));
                (*(void **)((s8 *)temp_v1 + 0x10)) = (void *) ((s32)((*(void **)((s8 *)temp_v1 + 0x10)) - arg1) + (s32)arg0);
                temp_a0_2 = (void *)(temp_v0); temp_a0_2 = (void *)((char *)temp_a0_2 + (s32)((*(void **)((s8 *)__repair_hdr_arg0 + 0x30))));
                (*(void **)((s8 *)temp_a0_2 + 0x14)) = (void *) ((s32)((*(void **)((s8 *)temp_a0_2 + 0x14)) - arg1) + (s32)arg0);
                do { do { do { var_a2 += 1; } while (0); } while (0); } while (0);
            } while (var_a2 < (u32) (*(u32 *)((s8 *)__repair_hdr_arg0 + 0x10)));
        }
    }
}
