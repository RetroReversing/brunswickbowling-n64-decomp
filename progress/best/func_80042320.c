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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_80048B3C();

typedef struct { s32 w[4]; } __repair_words4;
void func_80042320(s32 arg0, s32 arg1) {
    u8 sp10[0x38];
    char *var_a0;
    char *var_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a1;
    void *var_v1;
    s32 temp_copy;

    var_a2 = sp10;
    temp_v0 = (arg1 * 0x38) + arg0;
    var_v1 = temp_v0 + 0x48;
    do {
        (*(__repair_words4 *)((s8 *)var_a2 + 0x0)) = *(__repair_words4 *) ((s8 *) var_v1 + 0x0);
        /*__repair_loop_weight*/do { var_v1 += 0x10; } while (0);
        do { var_a2 += 0x10; } while (0);
    } while (var_v1 != (temp_v0 + 0x78));
    temp_a3 = (*(s32 *)((s8 *)var_v1 + 0));
    temp_copy = (s32) (*(s32 *)((s8 *)var_v1 + 4));
    (*(s32 *)((s8 *)var_a2 + 0)) = temp_a3;
    (*(s32 *)((s8 *)var_a2 + 4)) = temp_copy;
    do { var_a1 = 0; } while (0);
    var_a0 = sp10;
    loop_1: {
        do { var_a1 += 1; } while (0);
        (*(s8 *)((s8 *)var_a0 + 0x11)) = 0x64;
        (*(s8 *)((s8 *)var_a0 + 0x10)) = 0;
        (*(s8 *)((s8 *)var_a0 + 8)) = (s8) ((u8) (*(u8 *)((s8 *)var_a0 + 0xC)) >> 3);
        (*(s8 *)((s8 *)var_a0 + 0xA)) = (s8) ((u8) (*(u8 *)((s8 *)var_a0 + 0xE)) >> 3);
        (*(s8 *)((s8 *)var_a0 + 9)) = (s8) ((u8) (*(u8 *)((s8 *)var_a0 + 0xD)) >> 3);
        do { do { do { var_a0 += 0x10; } while (0); } while (0); } while (0);
    } if (var_a1 < 3) { goto loop_1; }
    func_80048B3C(sp10);
}
