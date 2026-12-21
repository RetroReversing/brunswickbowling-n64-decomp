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

s16 getRunningScore();
s32 func_8005978C();
extern char D_80073F54[];
extern char D_80073F5C[];
extern s32 playerCount;
extern s32 currentPlayer;
extern void *playerNameTable;

#define sp10 ((s32 *)(sp + 0x10))
void func_80016610(void) {
    u8 sp[72];
    s32 var_a2;
    s32 var_a3_2;
    s32 temp_a0;
    
    s32 var_a1;
    
    s32 var_s0;
    
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_t0;
    u16 *temp_s6;
    char *var_s1;
    char *var_s2_2;
    u16 temp_v0_2;
    void **temp_v1;
    void **var_s1_2;
    void **var_s2;
    void **var_v1;
    void *temp_v0;

    temp_v1 = (*(void ***)((s8 *)((&playerNameTable)[currentPlayer]) + 0x44));
    temp_v0 = *temp_v1;
    if ((*(s32 (**)(void *))((s8 *)temp_v0 + 0x3C))((s8 *)temp_v1 + (*(s16 *)((s8 *)temp_v0 + 0x38))) >= 4) {
        var_t0 = 0;
        do {
            var_a1 = 0xA;
        } while (0);
        if (playerCount >= 2) {
            var_s4 = 0;
            var_a2 = 0;
            var_v1 = &playerNameTable;
            while (1) {
                var_s3 = var_a1;
                if (var_a2 < playerCount) {
                    s32 temp;
                    temp = (*(s32 *)((s8 *)(*(void **)((s8 *)(*var_v1) + 0x44)) + 0xD0));
                    temp_a0 = temp;
                    if (temp_a0 < var_a1) {
                        var_a1 = temp_a0;
                    }
                    if (var_t0 < temp_a0) {
                        var_t0 = temp_a0;
                    }
                    var_v1 += 1;
                    var_a2 += 1;
                } else {
                    break;
                }
            }
            if (var_s3 < var_t0) {
                var_s3 += 1;
            }
            var_s0 = 0;
            if (var_s3 >= 0) {
                var_s1 = &sp10[0];
                { char *__fence_var_s1; do { __fence_var_s1 = var_s1; } while (0); temp_s6 = __fence_var_s1; }
                var_s2 = &playerNameTable;
while (1) {
    if (var_s0 < playerCount) {
                            temp_v0_2 = getRunningScore((*(s32 *)((s8 *)(*var_s2) + 0x44)), var_s3);
                            *(u16 *)var_s1 = temp_v0_2;
                            if ((s16) temp_v0_2 >= (s16) temp_s6[var_s4]) {
        do {
                                var_s3 = var_s4;
                                var_s4 = var_s0;
        } while (0);
        } else if (var_s3 == var_s4) {
                                var_s5 = var_s0;
                            }
                            /*__repair_update_run*/do { var_s1 += 2;
                            var_s2 += 1;
                            var_s0 += 1; } while (0);
    } else {
        break;
    }
}
                var_s3 = 0;
                var_s2_2 = &sp10[0];
                var_s1_2 = &playerNameTable;
                while (1) {
                    if (var_s3 < playerCount) {
                                            if (var_s3 == var_s4) {
                                                var_a2 = *(u16 *)var_s2_2; var_a3_2 = var_a2 - (&sp10[0])[var_s5];
                                                var_s5 = (*(s32 *)((s8 *)(*var_s1_2) + 0x44));
                                                var_a2 = 0x20;
                                                if (var_a3_2 == 0) {
                                                goto block_27;
                                            }
                                                else {
                                                    goto block_28;
                                                }}
                                            var_a2 = *(u16 *)var_s2_2; var_a3_2 = var_a2 - (&sp10[0])[var_s4];
                                            var_s5 = (*(s32 *)((s8 *)(*var_s1_2) + 0x44));
                                            var_a2 = 0x20;
                                            if (var_a3_2 == 0) {
                        block_27:
                                                do { func_8005978C(D_80073F54, 0x20); } while (0);
                                                var_s2_2 += 2;
                                            } else {
                        block_28:
                                                if (var_a3_2 > 0) {
                                                    var_a2 = 0x2B;
                                                }
                                                do { func_8005978C(var_s5 + 0xD6, D_80073F5C, var_a2); } while (0);
                                                var_s2_2 += 2;
                                            }
                                            var_s1_2 += 1;
                                            var_s3 += 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
