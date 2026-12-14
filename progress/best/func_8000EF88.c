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

s32 func_8000F198();
extern f64 D_80073258;
extern f64 D_80073260;
extern f64 D_80073268;
extern f64 D_80073270;
extern f64 D_80073278;
extern f64 D_80073280;
extern s32 D_8007B210;
extern s32 D_8007C3F8;
extern s32 D_8007C3FC;
extern s32 D_8007C400;
extern f64 D_8007CCC0;
extern f64 D_8007CCC8;
extern s32 D_8007CCD0;
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 D_8007CCD4;
extern s32 D_8007CCDC;
extern f64 D_8007CCE0;
extern s16 D_80099132;
extern s16 D_80099134;
extern s32 D_80099138;
extern s32 D_8009913C;
extern u16 D_80099140[];
extern u16 D_80099142;

typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    s32 m20;
    s32 m24;
    f64 m28;
    f64 m30;
    s32 m38;
    s32 m3C;
    f64 m40;
    f64 m48;
    s32 m50;
    s32 m54;
    f64 m58;
    s32 m60;
    s32 m64;
    f64 m68;
    s32 m70;
    s32 m74;
    f64 m78;
    s32 m80;
    s32 m84;
    s32 m88;
    s32 m8C;
    s32 m90;
    s32 m94;
} Rec_func_8000EF88_D_8007C458;
extern Rec_func_8000EF88_D_8007C458 D_8007C458;

s32 func_8000EF88(f64 arg0, f64 arg1, s32 arg2, s32 arg3, f64 arg4, f64 arg6, f64 arg8, f64 arg10, f64 arg12, f64 arg14, s32 arg15, s32 arg16, u16 arg17, s32 arg18, s32 arg19, s32 arg20) {
    u16 copy_arg17;
    f64 temp_fv0;

    do { do {
        copy_arg17 = arg17;
    D_8007B210 = 1;
    D_8007C458.m0 = arg0;
    D_8007C458.m10 = arg1;
    D_8007C458.m20 = 0;
    D_8007C458.m24 = 0;
    D_8007C458.m60 = 0;
    D_8007C458.m64 = 0;
    D_8007C458.m70 = 0;
    D_8007C458.m74 = 0;
    D_8007C458.m80 = 0;
    D_8007C458.m84 = 0;
    D_8007C458.m88 = 0;
    D_8007C458.m8C = 0;
    D_8007C458.m94 = 1;
    D_8007C458.m90 = 1;
    D_8007C458.m38 = 0;
    D_8007C458.m3C = 0;
    D_8007C458.m50 = 0;
    D_8007C458.m54 = 0;
    D_80099140[0] = D_80099142;
    D_8007C458.m8 = (f64) D_80073258;
    D_8007C458.m18 = (f64) (arg4 / D_80073260);
    D_8007C458.m28 = (f64) (arg6 / D_80073260);
    D_8007C458.m68 = (f64) D_80073270;
    D_8007C458.m40 = arg10;
    D_8007C458.m78 = (f64) D_80073268;
    D_8007C458.m48 = (f64) (arg10 / D_80073278);
    D_8007C458.m58 = (f64) -(arg8 / D_80073278);
    D_8007C458.m30 = arg8;
    D_8007CCD0 = arg19;
    D_8007CCD4.value = arg20;
    D_8007C3F8 = 0;
    D_8007C3FC = 0;
    D_8007C400 = 0;
    D_80099132 = (s16) arg16;
    D_8007CCC8 = arg12;
    D_8007CCC0 = arg14;
    D_80099138 = arg18;
    D_80099134 = ((arg17 & 0xFFFF) / 30);
    temp_fv0 = D_80073278 / arg14;
    D_8007CCE0 = temp_fv0 * temp_fv0;
    } while (0);
    func_8000F198(copy_arg17 & 0xFFFF, arg19, arg20, arg16); } while (0);
    if (D_8007CCDC != 0) {
        return 0;
    }
    D_8009913C = 1;
    D_8007C458.m18 = (f64) (D_8007C458.m18 * D_80073280);
    D_8007C458.m28 = (f64) (D_8007C458.m28 * D_80073280);
    D_8007C458.m30 = (f64) (D_8007C458.m30 * D_80073280);
    D_8007C458.m40 = (f64) (D_8007C458.m40 * D_80073280);
    D_8007C458.m48 = (f64) (D_8007C458.m48 * D_80073280);
    D_8007C458.m58 = (f64) (D_8007C458.m58 * D_80073280);
    return 1;
}
