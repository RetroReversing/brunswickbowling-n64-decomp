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

s32 func_8004217C(s32, s32);                     /* extern */
s32 func_80047370(s32 *);                   /* extern */
s32 func_80048478(s32);                     /* extern */
extern s32 D_800904A4;
extern s32 D_80090C9C;
extern s32 D_800927B4;
extern s32 D_80092880;
extern s32 D_80093078;
extern s32 D_80093870;
extern s32 D_80093C6C;
extern s32 D_800951F0;
extern s32 D_80095454;
extern volatile s32 D_80095B04;
extern s32 D_80095B20;

void func_80044808(s32 arg0) {
  u32 guard_value;
    s32 temp_v0;
    s32 var_s0;
s32 __repair_phase_var_s0;
    
    
    
    s32 var_s2;
    s32 *__base_D_80090C9C;

    __base_D_80090C9C = &D_80090C9C;

    do { func_8004217C(arg0, 0); } while (0);
    D_80095B20 = 1;
    func_80048478(0x20);
    func_80047370(&D_800951F0);
    /*__repair_loop_weight*/do {do {do { var_s0 = 0; } while (0);} while (0);} while (0);
    if (var_s0 < D_80095B04) {
        do {
            func_80047370(((s32 *)((u8 *)&D_80093078 + var_s0 * 204)));
            var_s0 += 1;
        } while (var_s0 < D_80095B04);
    }
    func_80048478(0x40);
    __repair_phase_var_s0 = 9;
    __base_D_80090C9C += 0x1CB;
    do {
        func_80047370(__base_D_80090C9C);
        __repair_phase_var_s0 -= 1;
        __base_D_80090C9C -= 51;
    } while (__repair_phase_var_s0 >= 0);
    func_80047370(&D_80095454);
    func_80048478(0x20);
    temp_v0 = D_80095B04;
    guard_value = (temp_v0 >= 0);
    var_s0 = 0;
    if (guard_value) {
        do {
            func_80047370(((s32 *)((u8 *)&D_80093870 + var_s0 * 204)));
            var_s0 += 1;
        } while (D_80095B04 >= var_s0);
    }
    __repair_phase_var_s0 = 0;
    if (D_80095B04 >= 0) {
        do {
            func_80047370(((s32 *)((u8 *)&D_80093C6C + __repair_phase_var_s0 * 204)));
            __repair_phase_var_s0 += 1;
        } while (D_80095B04 >= __repair_phase_var_s0);
    }
    func_80048478(0x10);
    func_80047370(&D_800927B4);
    var_s2 = 0;
    do {
        func_80047370(((s32 *)((u8 *)&D_80092880 + var_s2 * 204)));
        func_80047370(((s32 *)((u8 *)&D_800904A4 + var_s2 * 204)));
        var_s2 += 1;
    } while (var_s2 < 0xA);
}
