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

extern s32 D_8007B210;
extern s32 D_8007C42C;
extern s32 D_800827A4;
extern s32 D_8008C610;
extern s32 D_8008C628;
extern s32 D_8008C640;
extern s32 D_8008C658;
extern s32 D_8008C688;

void func_8001AAB0(void *arg0) {
    char *var_a2;
    char *var_a2_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_a1_2;

    /*__repair_loop_weight*/do { var_a1 = 0; } while (0);
    var_a2 = &D_8007C42C;
    (*(s32 *)((s8 *)arg0 + 0x48)) = 1;
    (*(s32 *)((s8 *)arg0 + 0x30)) = -1;
    temp_v1_2 = D_8007B210 + 1;
    (*(s32 *)((s8 *)arg0 + 0x24)) = temp_v1_2;
    (*(s32 *)((s8 *)arg0 + 0x34)) = 0xA;
    (*(s32 *)((s8 *)arg0 + 0x2C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x38)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x28)) = temp_v1_2;
    do {
        if ((var_a1 < (*(s32 *)((s8 *)arg0 + 0x34))) && (((s16) (*(s16 *)((s8 *)D_800827A4 + 0x5AE)) >> (0xE - var_a1)) & 1)) {
            (*(s32 *)((s8 *)arg0 + 0x34)) = var_a1;
        }
        if (*(s32 *)var_a2 != 0) {
            (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x38)) + 1);
            temp_v1_2 = *(s32 *)var_a2;
            if (temp_v1_2 < (*(s32 *)((s8 *)arg0 + 0x24))) {
                (*(s32 *)((s8 *)arg0 + 0x24)) = temp_v1_2;
                (*(s32 *)((s8 *)arg0 + 0x30)) = var_a1;
            }
            if ((*(s32 *)((s8 *)arg0 + 0x2C)) < *(s32 *)var_a2) {
                (*(s32 *)((s8 *)arg0 + 0x2C)) = *(s32 *)var_a2;
            }
        }
        do { var_a1 += 1; } while (0);
        var_a2 += 4;
    } while (var_a1 < 0xA);
    do { var_a1_2 = 0; } while (0);
    var_a2_2 = &D_8007C42C;
    (*(s32 *)((s8 *)arg0 + 0x28)) = (s32) (*(s32 *)((s8 *)arg0 + 0x24));
    do {
        temp_v1_3 = *(s32 *)var_a2_2;
        if ((*(s32 *)((s8 *)arg0 + 0x28)) < temp_v1_3) {
            (*(s32 *)((s8 *)arg0 + 0x28)) = temp_v1_3;
        }
        do { var_a1_2 += 1; } while (0);
        do { var_a2_2 += 4; } while (0);
    } while (var_a1_2 < 0xA);
    if ((*(s32 *)((s8 *)arg0 + 0x28)) < ((*(s32 *)((s8 *)arg0 + 0x24)) + 0x78)) {
        (*(s32 *)((s8 *)arg0 + 0x28)) = (s32) (D_8007B210 + 0x2D);
    } else {
        (*(s32 **)((s8 *)arg0 + 0x1C)) = &D_8008C688;
    }
    temp_v1_4 = (*(s32 *)((s8 *)arg0 + 0x38));
    if (temp_v1_4 != 0) {
        if (temp_v1_4 < 2) {
            (*(s32 **)((s8 *)arg0 + 0x20)) = &D_8008C640;
            return;
        }
        if (temp_v1_4 < 5) {
            (*(s32 **)((s8 *)arg0 + 0x20)) = &D_8008C658;
            return;
        }
        if (temp_v1_4 < 9) {
            (*(s32 **)((s8 *)arg0 + 0x20)) = &D_8008C628;
            return;
        }
        (*(s32 **)((s8 *)arg0 + 0x20)) = &D_8008C610;
    }
}
