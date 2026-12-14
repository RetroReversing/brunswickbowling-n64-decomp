/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 D_80079910;
extern f64 D_80079918;
extern M2C_UNK D_80093078;
extern M2C_UNK D_80093540;
extern M2C_UNK D_80093870;
extern M2C_UNK D_80093C6C;
extern M2C_UNK D_80094068;
extern M2C_UNK D_800942CC;
extern M2C_UNK D_80094860;
extern M2C_UNK D_80094AC4;
extern M2C_UNK D_80094D28;
extern M2C_UNK D_800955EC;
extern M2C_UNK D_80095784;
extern M2C_UNK D_8009591C;
extern s32 D_80095B04;
extern s32 D_80095B08;
extern s32 D_80095B0C;

typedef struct {
    char pad0[0x31C];
    u32 m31C;
} Rec_func_800452EC_arg0;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_800951F0;
extern Rec_func_800452EC_D_800951F0 D_800951F0;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80095124;
extern Rec_func_800452EC_D_80095124 D_80095124;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80095454;
extern Rec_func_800452EC_D_80095454 D_80095454;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_a2;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80094398;
extern Rec_func_800452EC_D_80094398 D_80094398;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_a0;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_800946C8;
extern Rec_func_800452EC_D_800946C8 D_800946C8;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_a0_2;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_a0_3;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80094134;
extern Rec_func_800452EC_D_80094134 D_80094134;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_a0_4;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1_2;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80094530;
extern Rec_func_800452EC_D_80094530 D_80094530;
typedef struct {
    char pad0[0x9C];
    s32 m9C;
} Rec_func_800452EC___fence_temp_a2;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_800952BC;
extern Rec_func_800452EC_D_800952BC D_800952BC;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80095388;
extern Rec_func_800452EC_D_80095388 D_80095388;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_t0;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1_3;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1_4;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1_5;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_var_v1_6;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
} Rec_func_800452EC_D_80095058;
extern Rec_func_800452EC_D_80095058 D_80095058;

void func_800452EC(void *arg0) {
unsigned int __repair_literal;

    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *var_a0_4;
    u8 *var_a2;
    u8 *var_t0;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *var_v1_3;
    u8 *var_v1_4;
    u8 *var_v1_5;
    u8 *var_v1_6;
    f64 var_ft1;
    s32 var_a3;
s32 __repair_phase_var_a3 = 0;
    
    
    
    s32 var_a3_2 = 0;
    u32 temp_v1;
    union { void * pointer; s32 value; } __repair_phase_storage;

    temp_v1 = (((Rec_func_800452EC_arg0 *) arg0)->m31C);
    var_ft1 = D_80079910;
    var_a3 = 0;
    if (temp_v1 != 0) {
        var_ft1 = D_80079918;
    }
    var_a2 = (u8 *)&D_800942CC; do { } while (0);
__repair_literal = 1U;

    (((Rec_func_800452EC_arg0 *) arg0)->m31C) = (u32) (temp_v1 < __repair_literal);
    D_800951F0.m9C = 1;
    D_80095124.m9C = 1;
    D_80095454.m9C = 1;
    D_800951F0.m7C = (f32) ((f64) D_800951F0.m7C + var_ft1);
    D_80095124.m7C = (f32) ((f64) D_80095124.m7C + var_ft1);
    D_80095454.m7C = (f32) ((f64) D_80095454.m7C + var_ft1);
loop_3:
    var_a3 += 1;
    if (var_a3 < (D_80095B04 - 1)) {
        (((Rec_func_800452EC_var_a2 *) var_a2)->m9C) = 1;
        (((Rec_func_800452EC_var_a2 *) var_a2)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_a2 *) var_a2)->m7C) + var_ft1);
        var_a2 += 0xCC;
        goto loop_3;
    }
    var_a0 = (u8 *)&D_80095784;
    D_80094398.m9C = 1;
    D_80094398.m7C = (f32) ((f64) D_80094398.m7C + var_ft1);
loop_6:
    var_a3_2 += 1;
    if (var_a3_2 < D_80095B0C) {
        (((Rec_func_800452EC_var_a0 *) var_a0)->m9C) = 1;
        (((Rec_func_800452EC_var_a0 *) var_a0)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_a0 *) var_a0)->m7C) + var_ft1);
        var_a0 += 0xCC;
        goto loop_6;
    }
    var_a3 = 0;
    var_v1 = (u8 *)&D_80093078;
loop_9:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        (((Rec_func_800452EC_var_v1 *) var_v1)->m9C) = 1;
        (((Rec_func_800452EC_var_v1 *) var_v1)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1 *) var_v1)->m7C) + var_ft1);
        var_v1 += 0xCC;
        goto loop_9;
    }
    var_a3 = 0;
    var_a0_2 = (u8 *)&D_80093540;
    D_800946C8.m9C = 1;
    D_800946C8.m7C = (f32) ((f64) D_800946C8.m7C + var_ft1);
loop_12:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        (((Rec_func_800452EC_var_a0_2 *) var_a0_2)->m9C) = 1;
        (((Rec_func_800452EC_var_a0_2 *) var_a0_2)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_a0_2 *) var_a0_2)->m7C) + var_ft1);
        var_a0_2 += 0xCC;
        goto loop_12;
    }
    var_a3 = 0;
    var_a0_3 = (u8 *)&D_80094068;
loop_15:
    var_a3 += 1;
    if (var_a3 < (D_80095B04 - 1)) {
        (((Rec_func_800452EC_var_a0_3 *) var_a0_3)->m9C) = 1;
        (((Rec_func_800452EC_var_a0_3 *) var_a0_3)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_a0_3 *) var_a0_3)->m7C) + var_ft1);
        var_a0_3 += 0xCC;
        goto loop_15;
    }
    var_a3 = 0;
    var_a0_4 = (u8 *)&D_8009591C;
    D_80094134.m9C = 1;
    D_80094134.m7C = (f32) ((f64) D_80094134.m7C + var_ft1);
loop_18:
    var_a3 += 1;
    if (var_a3 < D_80095B0C) {
        (((Rec_func_800452EC_var_a0_4 *) var_a0_4)->m9C) = 1;
        (((Rec_func_800452EC_var_a0_4 *) var_a0_4)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_a0_4 *) var_a0_4)->m7C) + var_ft1);
        var_a0_4 += 0xCC;
        goto loop_18;
    }
    var_a3 = 0;
    var_v1_2 = (u8 *)&D_80093870;
loop_21:
    var_a3 += 1;
    if (D_80095B04 >= var_a3) {
        (((Rec_func_800452EC_var_v1_2 *) var_v1_2)->m9C) = 1;
        (((Rec_func_800452EC_var_v1_2 *) var_v1_2)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1_2 *) var_v1_2)->m7C) + var_ft1);
        var_v1_2 += 0xCC;
        goto loop_21;
    }
    var_t0 = (u8 *)&D_800955EC;
    __repair_phase_storage.pointer = (u8 *)&D_80094530 + 0xCC;
    D_80094530.m9C = 1;
    { void *__fence_temp_a2; do { __fence_temp_a2 = __repair_phase_storage.pointer; } while (0); (((Rec_func_800452EC___fence_temp_a2 *) __fence_temp_a2)->m9C) = 1; }
    D_800952BC.m9C = 1;
    D_80095388.m9C = 1;
    var_a3 = 0;
    D_80094530.m7C = (f32) ((f64) D_80094530.m7C + var_ft1);
    M2C_FIELD(__repair_phase_storage.pointer, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(__repair_phase_storage.pointer, f32 *, 0x7C) + var_ft1);
    D_800952BC.m7C = (f32) ((f64) D_800952BC.m7C + var_ft1);
    D_80095388.m7C = (f32) ((f64) D_80095388.m7C + var_ft1);
loop_24:
    var_a3 += 1;
    if (var_a3 < D_80095B08) {
        (((Rec_func_800452EC_var_t0 *) var_t0)->m9C) = 1;
        (((Rec_func_800452EC_var_t0 *) var_t0)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_t0 *) var_t0)->m7C) + var_ft1);
        var_t0 += 0xCC;
        goto loop_24;
    }
    var_a3 = 0;
    var_v1_3 = (u8 *)&D_80093C6C;
loop_27:
    var_a3 += 1;
    if (D_80095B04 >= var_a3) {
        (((Rec_func_800452EC_var_v1_3 *) var_v1_3)->m9C) = 1;
        (((Rec_func_800452EC_var_v1_3 *) var_v1_3)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1_3 *) var_v1_3)->m7C) + var_ft1);
        var_v1_3 += 0xCC;
        goto loop_27;
    }
    __repair_phase_storage.value = 0;
    var_v1_4 = (u8 *)&D_80094AC4;
loop_30:
    __repair_phase_storage.value += 1;
    if (__repair_phase_storage.value < 3) {
        (((Rec_func_800452EC_var_v1_4 *) var_v1_4)->m9C) = 1;
        (((Rec_func_800452EC_var_v1_4 *) var_v1_4)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1_4 *) var_v1_4)->m7C) + var_ft1);
        var_v1_4 += 0xCC;
        goto loop_30;
    }
    var_v1_5 = (u8 *)&D_80094860;
loop_33:
    __repair_phase_var_a3 += 1;
    if (__repair_phase_var_a3 < 3) {
        (((Rec_func_800452EC_var_v1_5 *) var_v1_5)->m9C) = 1;
        (((Rec_func_800452EC_var_v1_5 *) var_v1_5)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1_5 *) var_v1_5)->m7C) + var_ft1);
        var_v1_5 += 0xCC;
        goto loop_33;
    }
    var_a3 = 0;
    var_v1_6 = (u8 *)&D_80094D28;
loop_36:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        (((Rec_func_800452EC_var_v1_6 *) var_v1_6)->m9C) = 1;
        (((Rec_func_800452EC_var_v1_6 *) var_v1_6)->m7C) = (f32) ((f64) (((Rec_func_800452EC_var_v1_6 *) var_v1_6)->m7C) + var_ft1);
        var_v1_6 += 0xCC;
        goto loop_36;
    }
    D_80095058.m9C = 1;
    D_80095058.m7C = (f32) ((f64) D_80095058.m7C + var_ft1);
}
