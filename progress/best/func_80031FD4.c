#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8001154C();
s32 func_800115D4();
s32 func_8001161C();
s32 func_80011664();
s32 func_800116AC();
extern s32 D_8007DA44;
extern u8 D_80081A08[];
extern u8 D_80081A6C[];
extern s32 D_80082760;
extern s32 data_80083BA8;
extern s32 D_80083BA8[];

void func_80031FD4(void *arg0) {
    s32 *__base_D_80082760;
    u8 sp10;
    s32 var_s0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    u32 var_s1;
    
    void *var_s1_3;

    if ((*(s32 *)((s8 *)(*D_80083BA8) + 8)) == 0) {
        (*(s32 *)((s8 *)arg0 + 0x18)) = 1;
    }
    do { do { func_8001154C(D_80083BA8, arg0 + 0x14, 2);
    __base_D_80082760 = &D_80082760;
    func_800116AC(D_80083BA8, __base_D_80082760, 8);
    func_80011664(D_80083BA8, arg0 + 0x28, 8); } while (0); } while (0);
    func_800116AC(D_80083BA8, arg0 + 0x44, 8);
    /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
    sp10 = (*(u8 *)((s8 *)(*__base_D_80082760) + 7));
    func_800115D4(D_80083BA8, &sp10, 8);
    (*(s32 *)((s8 *)(*__base_D_80082760) + 4)) = (s32) (s8) sp10;
    func_80011664(D_80083BA8, arg0 + 0x38, 4);
    func_800116AC(D_80083BA8, arg0 + 0x20, 1);
    func_800115D4(D_80083BA8, arg0 + 0x48, 7);
    func_800115D4(D_80083BA8, arg0 + 0x49, 5);
    func_800115D4(D_80083BA8, arg0 + 0x4A, 5);
    func_800115D4(D_80083BA8, arg0 + 0x4B, 8);
    func_80011664(D_80083BA8, arg0 + 0x68, 3);
    func_80011664(D_80083BA8, arg0 + 0x78, 4);
    func_80011664(D_80083BA8, arg0 + 0x88, 2);
    func_800116AC(D_80083BA8, &D_8007DA44, 3);
    __repair_rows: {
        func_800115D4(D_80083BA8, var_s1 + D_80081A08, 7);
        do { var_s1 += 1; } while (0);
    }
if (var_s1 < 0x64U) goto __repair_rows;
    do { var_s1 = 0; } while (0);
    loop_goto_1:
    {
        func_800115D4(&data_80083BA8, var_s1 + D_80081A6C, 7);
        do { var_s1 += 1; } while (0);
    }
    if (var_s1 < 0x64U)
    {
        goto loop_goto_1;
    }
    do { var_s5 = 0; } while (0);
     var_s4 = 0x4C; 
    loop_goto_2:
    {
 var_s3 = 0x5C;
    }
    if (0)
    {
        goto loop_goto_2;
    }
for (;;)
{
    do { var_s0 = 0; } while (0);
    if (var_s5 < 4) {
        var_s1_3 = arg0 + var_s4;
        do {
            func_800115D4(D_80083BA8, arg0 + var_s3 + var_s0, 7);
            func_8001161C(D_80083BA8, var_s1_3, 9);
            do { var_s0 += 1; } while (0);
            do { var_s1_3 += 2; } while (0);
        } while (var_s0 < 2);
        do { var_s4 += 4; } while (0);
        do { var_s3 += 2; } while (0);
        do { var_s5 += 1; } while (0);
        continue;
    }
break;
}
}
