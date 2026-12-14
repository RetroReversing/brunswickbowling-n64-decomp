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

extern int D_8008D8EC;
extern int D_8008D8F0;
extern int D_8008D8FC;
extern int D_8008D90C;
s32 func_800137B0();
s32 func_800235F0();
s32 func_80023634();
s32 func_80029B08();
extern char D_80074BF0[];
extern char D_80074C00[];
extern char D_80074C0C[];
extern char D_80074C18[];
extern char D_80074C1C[];
extern s32 D_8007DA40;
extern char D_8007F504[];
extern char D_80081B20[];
extern char D_80081B6C[];
extern char D_800830B0[];
extern char D_80083300[];
extern s32 D_80083A70;
extern char D_8008AFB0[];
extern char D_8008CEB0[];
extern char D_8008CF28[];

void func_8001C6C0(s32 arg0) {
    char *__base_D_8007F504;
    char *var_t0;
    s32 var_a2;
    s32 __repair_var_a2_1;
    void *temp_a0;
void *__repair_phase_temp_a0;
    
    void *var_a3;

    func_800235F0();
    func_80023634(arg0, D_80074BF0, D_800830B0, 6, D_80083300, 0);
    var_a2 = (*(s32 *)&D_8008D8EC); temp_a0 = var_a2 + 0x10;
    M2C_FIELD(temp_a0, s32 *, 4) = 1;
    __repair_var_a2_1 = 3;
    __base_D_8007F504 = D_8007F504;
    var_t0 = __base_D_8007F504 + 0x114;
    do { var_a3 = (*(s32 *)&D_8008D8EC) + 0x30; } while (0);
    { char *base = (char *)&D_8008D8EC; (*(s32 *)base) = 0; *(int *)(base + 0x4) = 1; }
    { char *base_ptr = (char *)&D_8008D8EC; *(s32 *)(s32 * *)((*(s32 *)base_ptr) + 0xC) = D_80074C00; *(int *)(base_ptr + 0x10) = 0; }
    
    *(s32 *)(s32 * *)((*(s32 *)&D_8008D8EC) + 8) = D_8008CEB0;
    
    M2C_FIELD(temp_a0, s32 **, 8) = D_8008CEB0;
    do { M2C_FIELD(temp_a0, s32 **, 0xC) = D_80074C0C; } while (0);
    
    { char *base_ptr = (char *)&D_8008D8EC; *(int *)(base_ptr + 0x20) = 0; __repair_phase_temp_a0 = (*(s32 *)base_ptr) + 0x20; }
    M2C_FIELD(__repair_phase_temp_a0, s32 **, 8) = D_8008CF28;
    M2C_FIELD(__repair_phase_temp_a0, s32 *, 4) = 1;
    M2C_FIELD(__repair_phase_temp_a0, s32 **, 0xC) = D_80074C18;
loop_1:
    if (__repair_var_a2_1 < 9) {
        do { do { do { M2C_FIELD(var_a3, s32 *, 0) = 6; } while (0); } while (0); } while (0);
        do { do { do { M2C_FIELD(var_a3, s32 *, 4) = 1; } while (0); } while (0); } while (0);
        do { do { do { M2C_FIELD(var_a3, s32 **, 8) = D_8008CEB0; } while (0); } while (0); } while (0);
        do { if ((__repair_var_a2_1 - 3) < D_8007DA40) {
            do { do { do { M2C_FIELD(var_a3, s32 **, 0xC) = var_t0; } while (0); } while (0); } while (0);
        } else {
            do { do { do { M2C_FIELD(var_a3, s32 **, 0xC) = D_80074C1C; } while (0); } while (0); } while (0);
        } } while (0);
        var_t0 += 0x5C;
        do { do { do { var_a3 += 0x10; } while (0); } while (0); } while (0);
        __repair_var_a2_1 += 1;
        goto loop_1;
    }
    func_80029B08(D_80083A70,  &D_8008D8EC);
    if (D_8007DA40 == 6) {
        func_800137B0(D_80081B20, D_8008AFB0, -1, -1, 2);
    }
    if (D_8007DA40 == 0) {
        func_800137B0(D_80081B6C, D_8008AFB0, 0x1B3, 0x82, 2);
        func_800137B0(D_80081B6C + 0x4C, D_8008AFB0, 0x1B3, 0x82, 2);
        func_800137B0(D_80081B6C + 0x98, D_8008AFB0, 0x1B3, 0x82, 2);
        func_800137B0(D_80081B6C + 0xE4, D_8008AFB0, -1, -1, 2);
    }
}
