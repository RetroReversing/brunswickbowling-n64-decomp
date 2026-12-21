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

M2C_UNK *updateCameraMatrix(M2C_UNK *);                  /* extern */
M2C_UNK copyVec3ToDoubleNegZ(s32, f64 *);                  /* extern */
M2C_UNK func_80047C24(M2C_UNK *, u8, f64 *, f64 *, f64 *); /* extern */
extern f64 D_80073E40;
extern f64 D_80073E48;
extern u8 D_80082047;
extern M2C_UNK D_800823A8;
extern f64 D_80082698;
extern M2C_UNK D_800826A0;
extern f64 D_800826A8;
extern f64 D_800826B0;
extern M2C_UNK D_800826B8;
extern f64 D_800826C0;
extern f64 D_800826C8;
extern M2C_UNK hudRec;
extern f64 D_8008ED88;
extern f64 D_8008ED90;
extern f64 D_8008ED98;
extern f64 D_8008EDA0;
extern f64 D_8008EDA8;
extern f64 D_8008EDB0;
extern f64 D_8008EDC0;
extern s32 D_8008F09C;
extern M2C_UNK D_800926E8;

M2C_UNK *func_80014530(void *arg0) {
    M2C_UNK *hoist_D_800826A0;
    f64 temp_copy;
    f32 __repair_fzero = 0.0f;

    union {
        unsigned char bytes[80];
        struct { f64 value; } view_sp18;
        struct { unsigned char pad[8]; f64 value; } view_sp20;
        struct { unsigned char pad[16]; f64 value; } view_sp28;
        struct { unsigned char pad[24]; f64 value; } view_sp30;
        struct { unsigned char pad[32]; f64 value; } view_sp38;
        struct { unsigned char pad[40]; f64 value; } view_sp40;
        struct { unsigned char pad[48]; f64 value; } view_sp48;
        struct { unsigned char pad[56]; f64 value; } view_sp50;
        struct { unsigned char pad[64]; f64 value; } view_sp58;
        struct { unsigned char pad[72]; f64 value; } view_sp60;
    } m2c_initial_frame;

             
             
             
             
    M2C_UNK *var_v0;
    f64 temp_ft1;
    f64 var_fv0;
    f64 var_fv0_2;
f64 __repair_phase_var_fv0_2;
    s32 var_s0;
    u8 temp_v1;
    u8 temp_v1_2;

    var_s0 = 0;
    if (arg0 == &D_800823A8) {
        func_80047C24(&D_800926E8, D_80082047, &m2c_initial_frame.view_sp30.value, &m2c_initial_frame.view_sp48.value, &m2c_initial_frame.view_sp60.value);
        if (m2c_initial_frame.view_sp60.value != D_80082698) {
            var_s0 = 1;
            D_80082698 = m2c_initial_frame.view_sp60.value;
            D_8008EDC0 = m2c_initial_frame.view_sp60.value;
        }
        temp_ft1 = (f64) M2C_FIELD(&D_800926E8, f32 *, 0x7C);
        hoist_D_800826A0 = &D_800826A0;
        if ((M2C_FIELD(hoist_D_800826A0, f64 *, 0) != (m2c_initial_frame.view_sp48.value + temp_ft1)) || (M2C_FIELD(hoist_D_800826A0, f64 *, 8) != m2c_initial_frame.view_sp50.value) || (M2C_FIELD(hoist_D_800826A0, f64 *, 0x10) != m2c_initial_frame.view_sp58.value)) {
            var_s0 = 1;
            M2C_FIELD(hoist_D_800826A0, f64 *, 8) = m2c_initial_frame.view_sp50.value;
            M2C_FIELD(hoist_D_800826A0, f64 *, 0x10) = m2c_initial_frame.view_sp58.value;
            M2C_FIELD(hoist_D_800826A0, f64 *, 0) = (f64) (m2c_initial_frame.view_sp48.value + temp_ft1);
            D_8008EDA0 = M2C_FIELD(hoist_D_800826A0, f64 *, 0);
            D_8008EDA8 = -D_800826A8;
            D_8008EDB0 = D_800826B0;
        }
        if ((M2C_FIELD(&D_800826B8, f64 *, 0) != (m2c_initial_frame.view_sp30.value + temp_ft1)) || (M2C_FIELD(&D_800826B8, f64 *, 8) != m2c_initial_frame.view_sp38.value) || (var_v0 = &D_800826B8, (M2C_FIELD(&D_800826B8, f64 *, 0x10) != m2c_initial_frame.view_sp40.value))) {
            var_v0 = &D_800826B8;
            M2C_FIELD(&D_800826B8, f64 *, 8) = m2c_initial_frame.view_sp38.value;
            M2C_FIELD(&D_800826B8, f64 *, 0x10) = m2c_initial_frame.view_sp40.value;
            M2C_FIELD(&D_800826B8, f64 *, 0) = (f64) (m2c_initial_frame.view_sp30.value + temp_ft1);
            D_8008ED90 = -D_800826C0;
            D_8008ED98 = D_800826C8;
            D_8008ED88 = M2C_FIELD(&D_800826B8, f64 *, 0);
            var_s0 = 1;
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            M2C_FIELD(&D_800826B8, f64 *, 8) = M2C_FIELD(&D_800826B8, f64 *, 0x10) = (0.0f);
            do { do { M2C_FIELD(&D_800826B8, f64 *, 0) = __repair_fzero; } while (0); } while (0);
            do { copyVec3ToDoubleNegZ(M2C_FIELD(arg0, s32 *, 0), &m2c_initial_frame.view_sp18.value); } while (0);
            do { temp_v1 = M2C_FIELD(arg0, u8 *, 0x38); } while (0);
            if (temp_v1 & 0x20) {
                f64 var_fv0_a1;
                var_fv0_a1 = m2c_initial_frame.view_sp18.value;
                M2C_FIELD(&D_800826B8, f64 *, 0) = var_fv0_a1;
            } else if ((temp_v1 & 0x80) && (D_8008F09C != 0)) {
                f64 var_fv0_a2;
                var_fv0_a2 = M2C_FIELD(&D_800826B8, f64 *, 0) + D_80073E40;
                M2C_FIELD(&D_800826B8, f64 *, 0) = var_fv0_a2;
            }
            if (M2C_FIELD(arg0, u8 *, 0x38) & 0x10) {
                D_800826C0 = m2c_initial_frame.view_sp20.value;
            }
            if (M2C_FIELD(arg0, u8 *, 0x38) & 8) {
                D_800826C8 = m2c_initial_frame.view_sp28.value;
            }
            do { M2C_FIELD(&D_800826B8, f64 *, 0) = (f64) (M2C_FIELD(&D_800826B8, f64 *, 0) + M2C_FIELD(arg0, f64 *, 8)); } while (0);
            do { M2C_FIELD(&D_800826B8, f64 *, 8) = (f64) (M2C_FIELD(&D_800826B8, f64 *, 8) + M2C_FIELD(arg0, f64 *, 0x10)); } while (0);
            var_s0 = 1;
            D_8008ED88 = M2C_FIELD(&D_800826B8, f64 *, 0);
            do { M2C_FIELD(&D_800826B8, f64 *, 0x10) = (f64) (M2C_FIELD(&D_800826B8, f64 *, 0x10) + M2C_FIELD(arg0, f64 *, 0x18)); } while (0);
            D_8008ED90 = -D_800826C0;
            D_8008ED98 = D_800826C8;
        }
        var_v0 = &D_800826A0;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            M2C_FIELD(hoist_D_800826A0, f64 *, 8) = M2C_FIELD(hoist_D_800826A0, f64 *, 0x10) = __repair_fzero;
            M2C_FIELD(hoist_D_800826A0, f64 *, 0) = __repair_fzero;
            do { copyVec3ToDoubleNegZ(M2C_FIELD(arg0, s32 *, 4), &m2c_initial_frame.view_sp18.value); } while (0);
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x38);
            if (temp_v1_2 & 4) {
                var_fv0_2 = m2c_initial_frame.view_sp18.value;
                M2C_FIELD(hoist_D_800826A0, f64 *, 0) = var_fv0_2;
            } else {
                if ((temp_v1_2 & 0x80) && (D_8008F09C != 0)) {
                    __repair_phase_var_fv0_2 = M2C_FIELD(hoist_D_800826A0, f64 *, 0) + D_80073E48;
                    M2C_FIELD(hoist_D_800826A0, f64 *, 0) = __repair_phase_var_fv0_2;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x38) & 2) {
                D_800826A8 = m2c_initial_frame.view_sp20.value;
            }
            if (M2C_FIELD(arg0, u8 *, 0x38) & 1) {
                D_800826B0 = m2c_initial_frame.view_sp28.value;
            }
            var_v0 = &D_800826A0;
            do { M2C_FIELD(hoist_D_800826A0, f64 *, 0) = (f64) (M2C_FIELD(hoist_D_800826A0, f64 *, 0) + M2C_FIELD(arg0, f64 *, 0x20)); } while (0);
            do { M2C_FIELD(hoist_D_800826A0, f64 *, 8) = (f64) (M2C_FIELD(hoist_D_800826A0, f64 *, 8) + M2C_FIELD(arg0, f64 *, 0x28)); } while (0);
            var_s0 = 1;
            temp_copy = M2C_FIELD(hoist_D_800826A0, f64 *, 0x10);
            D_8008EDA0 = M2C_FIELD(hoist_D_800826A0, f64 *, 0);
            do { M2C_FIELD(hoist_D_800826A0, f64 *, 0x10) = (f64) (temp_copy + M2C_FIELD(arg0, f64 *, 0x30)); } while (0);
            D_8008EDA8 = -D_800826A8;
            D_8008EDB0 = D_800826B0;
        }
    }
    if (var_s0 != 0) {
        var_v0 = updateCameraMatrix(&hudRec);
    }
    return var_v0;
}
