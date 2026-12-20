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

extern f64 D_80079910;
extern f64 D_80079918;
extern M2C_UNK D_80093078;
extern M2C_UNK D_80093540;
extern M2C_UNK D_80093870;
extern M2C_UNK D_80093C6C;
extern M2C_UNK D_80094068;
extern M2C_UNK D_80094134;
extern M2C_UNK D_800942CC;
extern M2C_UNK D_80094398;
extern M2C_UNK D_80094530;
extern M2C_UNK D_800946C8;
extern M2C_UNK D_80094860;
extern M2C_UNK D_80094AC4;
extern M2C_UNK D_80094D28;
extern M2C_UNK D_80095058;
extern M2C_UNK D_80095124;
extern M2C_UNK D_800951F0;
extern M2C_UNK D_800952BC;
extern M2C_UNK D_80095388;
extern M2C_UNK D_80095454;
extern M2C_UNK D_800955EC;
extern M2C_UNK D_80095784;
extern M2C_UNK D_8009591C;
extern s32 D_80095B04;
extern s32 D_80095B08;
extern s32 D_80095B0C;

typedef struct { unsigned char pad[796]; int value; } __repair_field_31C;
void func_800452EC(void *arg0) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    M2C_UNK *var_t0;
    M2C_UNK *var_v1_2;
    M2C_UNK *var_v1_3;
    M2C_UNK *var_v1_4;
    M2C_UNK *var_v1_5;
    M2C_UNK *var_v1_6;
    f64 var_ft1;
    s32 var_a3;
s32 __repair_phase_var_a3;
    
    
    
    u32 temp_v1;
    union { void * pointer; s32 value; } __repair_phase_storage;

    temp_v1 = ((__repair_field_31C *)arg0)->value;
    var_ft1 = D_80079910;
    var_a3 = 0;
    if (temp_v1 != 0) {
        var_ft1 = D_80079918;
    }
    var_a2 = &D_800942CC;
    ((__repair_field_31C *)arg0)->value = (u32) (temp_v1 < 1U);
    M2C_FIELD(&D_800951F0, s32 *, 0x9C) = 1;
    M2C_FIELD(&D_80095124, s32 *, 0x9C) = 1;
    M2C_FIELD(&D_80095454, s32 *, 0x9C) = 1;
    M2C_FIELD(&D_800951F0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_800951F0, f32 *, 0x7C) + var_ft1);
    M2C_FIELD(&D_80095124, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80095124, f32 *, 0x7C) + var_ft1);
    M2C_FIELD(&D_80095454, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80095454, f32 *, 0x7C) + var_ft1);
loop_3:
    var_a3 += 1;
    if (var_a3 < (D_80095B04 - 1)) {
        M2C_FIELD(var_a2, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a2, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a2, f32 *, 0x7C) + var_ft1);
        var_a2 += 51;
        goto loop_3;
    }
    var_a0 = &D_80095784;
    {
        u8 *base;
        do { do { base = (u8 *) &D_80094398; } while (0);
    M2C_FIELD(base, s32 *, 0x9C) = 1; } while (0);
    M2C_FIELD(base, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80094398, f32 *, 0x7C) + var_ft1);
    }
    var_a3 = 0;
loop_6:
    var_a3 += 1;
    if (var_a3 < D_80095B0C) {
        M2C_FIELD(var_a0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a0, f32 *, 0x7C) + var_ft1);
        var_a0 += 51;
        goto loop_6;
    }
    var_a3 = 0;
    var_a0 = &D_80093078;
loop_9:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        M2C_FIELD(var_a0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a0, f32 *, 0x7C) + var_ft1);
        var_a0 += 51;
        goto loop_9;
    }
    var_a3 = 0;
    var_a0 = &D_80093540;
    {
        u8 *base_;
        do { base_ = (u8 *) &D_800946C8; } while (0);
    M2C_FIELD(base_, s32 *, 0x9C) = 1;
    M2C_FIELD(base_, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_800946C8, f32 *, 0x7C) + var_ft1);
    }
loop_12:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        M2C_FIELD(var_a0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a0, f32 *, 0x7C) + var_ft1);
        var_a0 += 51;
        goto loop_12;
    }
    var_a3 = 0;
    var_a0 = &D_80094068;
loop_15:
    var_a3 += 1;
    if (var_a3 < (D_80095B04 - 1)) {
        M2C_FIELD(var_a0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a0, f32 *, 0x7C) + var_ft1);
        var_a0 += 51;
        goto loop_15;
    }
    var_a0 = &D_8009591C;
    var_a3 = 0;
    {
        u8 *base__;
        do { base__ = (u8 *) &D_80094134; } while (0);
    M2C_FIELD(base__, s32 *, 0x9C) = 1;
    M2C_FIELD(base__, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80094134, f32 *, 0x7C) + var_ft1);
    }
loop_18:
    var_a3 += 1;
    if (var_a3 < D_80095B0C) {
        M2C_FIELD(var_a0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_a0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_a0, f32 *, 0x7C) + var_ft1);
        var_a0 += 51;
        goto loop_18;
    }
    var_a3 = 0;
    var_v1_2 = &D_80093870;
loop_21:
    var_a3 += 1;
    if (D_80095B04 >= var_a3) {
        M2C_FIELD(var_v1_2, s32 *, 0x9C) = 1;
        M2C_FIELD(var_v1_2, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_v1_2, f32 *, 0x7C) + var_ft1);
        var_v1_2 += 51;
        goto loop_21;
    }
    var_t0 = &D_800955EC;
    __repair_phase_storage.pointer = &D_80094530 + 0xCC;
    M2C_FIELD(&D_80094530, s32 *, 0x9C) = 1;
    { void *__fence_temp_a2; do { __fence_temp_a2 = __repair_phase_storage.pointer; } while (0); M2C_FIELD(__fence_temp_a2, s32 *, 0x9C) = 1; }
    M2C_FIELD(&D_800952BC, s32 *, 0x9C) = 1;
    M2C_FIELD(&D_80095388, s32 *, 0x9C) = 1;
    var_a3 = 0;
    M2C_FIELD(&D_80094530, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80094530, f32 *, 0x7C) + var_ft1);
    M2C_FIELD(__repair_phase_storage.pointer, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(__repair_phase_storage.pointer, f32 *, 0x7C) + var_ft1);
    M2C_FIELD(&D_800952BC, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_800952BC, f32 *, 0x7C) + var_ft1);
    M2C_FIELD(&D_80095388, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80095388, f32 *, 0x7C) + var_ft1);
loop_24:
    var_a3 += 1;
    if (var_a3 < D_80095B08) {
        M2C_FIELD(var_t0, s32 *, 0x9C) = 1;
        M2C_FIELD(var_t0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_t0, f32 *, 0x7C) + var_ft1);
        var_t0 += 51;
        goto loop_24;
    }
    var_a3 = 0;
    var_v1_3 = &D_80093C6C;
loop_27:
    var_a3 += 1;
    if (D_80095B04 >= var_a3) {
        M2C_FIELD(var_v1_3, s32 *, 0x9C) = 1;
        M2C_FIELD(var_v1_3, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_v1_3, f32 *, 0x7C) + var_ft1);
        var_v1_3 += 51;
        goto loop_27;
    }
    __repair_phase_var_a3 = 0;
    var_v1_4 = &D_80094AC4;
loop_30:
    __repair_phase_var_a3 += 1;
    if (__repair_phase_var_a3 < 3) {
        M2C_FIELD(var_v1_4, s32 *, 0x9C) = 1;
        M2C_FIELD(var_v1_4, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_v1_4, f32 *, 0x7C) + var_ft1);
        var_v1_4 += 51;
        goto loop_30;
    }
    { int staged; staged = 0; var_v1_5 = &D_80094860; __repair_phase_storage.value = staged; }
loop_33:
    __repair_phase_storage.value += 1;
    if (__repair_phase_storage.value < 3) {
        M2C_FIELD(var_v1_5, s32 *, 0x9C) = 1;
        M2C_FIELD(var_v1_5, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_v1_5, f32 *, 0x7C) + var_ft1);
        var_v1_5 += 51;
        goto loop_33;
    }
    var_a3 = 0;
    var_v1_6 = &D_80094D28;
loop_36:
    var_a3 += 1;
    if (var_a3 < D_80095B04) {
        M2C_FIELD(var_v1_6, s32 *, 0x9C) = 1;
        M2C_FIELD(var_v1_6, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(var_v1_6, f32 *, 0x7C) + var_ft1);
        var_v1_6 += 51;
        goto loop_36;
    }
    {
        u8 *base___;
        do { base___ = (u8 *) &D_80095058; } while (0);
    M2C_FIELD(base___, s32 *, 0x9C) = 1;
    M2C_FIELD(base___, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(&D_80095058, f32 *, 0x7C) + var_ft1);
    }
}
