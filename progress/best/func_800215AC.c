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

s32 func_80011A4C();
void func_80011CA4(void *, void *, s32);
s32 func_80012E10();
s32 func_8002E8F0();
s32 func_80031FD4();
extern s32 D_8007DA40;
extern char D_8007DA48[];
extern s32 D_8007E4E0;
extern char D_8007F618[];
extern s32 D_80082760;
extern char D_8008AD1C[];
extern char D_8008AD48[];
extern char D_8008AE7C[];
extern char D_8008B3A4[];

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x1F6];
    u8 m202;
} Rec_func_800215AC_arg0;
typedef struct {
    char pad0[0x48];
    void *m48;
    void *m4C;
    void *m50;
} Rec_func_800215AC_D_8007F618;
typedef struct {
    char pad0[0x48];
    void *m48;
    s32 m4C;
    void *m50;
} Rec_func_800215AC_temp_a1;

void func_800215AC(void *arg0) {
    u8 *__base_D_8007DA48;
u8 *__repair_phase___base_D_8007DA48;
    s32 __index_D_8007DA48;
    s32 *temp_a1;
    char *var_s1_2;
    char *var_s1_3;
    s32 temp_a2;
    s32 temp_fp;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_2_entry;
    
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;
    void *temp;
    void *temp2;

    __base_D_8007DA48 = 0;

    temp_fp = D_8007E4E0;
    if ((((Rec_func_800215AC_arg0 *) arg0)->m8) != 0) {
        var_s0_2_entry = D_80082760;
    } else {
        var_s0_2_entry = (s32) (((Rec_func_800215AC_arg0 *) arg0)->m202);
    }
    if (var_s0_2_entry != 0) {
s32 __block_temp_v1;

        (((Rec_func_800215AC_D_8007F618 *) D_8007F618)->m50) = D_8008AD48;
        (((Rec_func_800215AC_D_8007F618 *) D_8007F618)->m4C) = D_8008AD1C;
        D_8007E4E0 = 0;
        (((Rec_func_800215AC_D_8007F618 *) D_8007F618)->m48) = D_8008AE7C;
        var_v0_2 = 0 < 3;
var_s0 = 0;
        while (1) {
            if (var_v0_2 != 0) {
                temp_v0 = (var_s0 * 80) + arg0 + 0x20;
                var_s0 += 1;
                (((Rec_func_800215AC_arg0 *) arg0)->m0) = temp_v0;
                (((Rec_func_800215AC_arg0 *) arg0)->m4) = 8;
                __index_D_8007DA48 = D_8007E4E0 * 0x1C4;
                __repair_phase___base_D_8007DA48 = D_8007DA48;
                func_80011A4C(__repair_phase___base_D_8007DA48 + __index_D_8007DA48, D_8007F618, (var_s0));
                var_v0_2 = var_s0 < 3;
            } else {
                break;
            }
        }
        func_80011CA4(D_8007F618, D_8007DA48, 1);
    } else {
        D_8007E4E0 = 0;
while (1) {
    if (D_8007E4E0 < D_8007DA40) {
        temp2 = (D_8007E4E0 * 0x50) + arg0;
        temp_v0 = (void *)(temp2); temp_v0 = (void *)((char *)temp_v0 + (s32)(0x20));
        temp_a1 = (D_8007E4E0 * 0x5C) + D_8007F618;
        temp_v1 = D_8007E4E0 * 0x2C;
        (((Rec_func_800215AC_temp_a1 *) temp_a1)->m50) = (void *) (temp_v1 + D_8008AD48);
        (((Rec_func_800215AC_temp_a1 *) temp_a1)->m4C) = 0;
        (((Rec_func_800215AC_temp_a1 *) temp_a1)->m48) = (void *) (temp_v1 + D_8008AE7C);
        (((Rec_func_800215AC_arg0 *) arg0)->m0) = temp_v0;
        (((Rec_func_800215AC_arg0 *) arg0)->m4) = 8;
        func_80011A4C((D_8007E4E0 * 0x1C4) + D_8007DA48, temp_a1, 2, temp_v0);
        (((Rec_func_800215AC_arg0 *) arg0)->m4) = 8;
        (((Rec_func_800215AC_arg0 *) arg0)->m0) = (void *) ((D_8007E4E0 * 0x50) + arg0 + 0x12BC);
        func_80011A4C((D_8007E4E0 * 0x1C4) + D_8007DA48, (D_8007E4E0 * 0x5C) + D_8007F618, 2);
        func_80011CA4((D_8007E4E0 * 0x5C) + D_8007F618, (D_8007E4E0 * 0x1C4) + D_8007DA48, 1);
        D_8007E4E0 += 1;
    } else {
        break;
    }
}
    }
    (((Rec_func_800215AC_arg0 *) arg0)->m0) = (void *) (arg0 + 0x200);
    (((Rec_func_800215AC_arg0 *) arg0)->m4) = 8;
    func_80031FD4(D_8008B3A4);
    do { var_s0_2 = 0; } while (0);
    var_s1_2 = D_8007F618;
    do {
        func_80012E10(var_s1_2);
        var_s0_2 += 1;
        var_s1_2 += 0x5C;
    } while (var_s0_2 < 0x64);
    do { var_s0_2 = 0; } while (0);
    var_s1_3 = D_8008AE7C;
    do {
        func_8002E8F0(var_s1_3);
        var_s0_2 += 1;
        var_s1_3 += 0x2C;
    } while (var_s0_2 < 7);
    D_8007E4E0 = temp_fp;
}
