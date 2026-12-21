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
extern s32 blinkFrameCount;
extern s32 D_8007C3F8;
extern s32 D_8007C3FC;
extern s32 lastBounceFrame;
extern f64 D_8007CCC0;
extern f64 D_8007CCC8;
extern s32 D_8007CCD0;
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 D_8007CCD4;
extern s32 idleTimedOut;
extern f64 D_8007CCE0;
extern s16 D_80099132;
extern s16 D_80099134;
extern s32 D_80099138;
extern s32 updateDivider;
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
extern Rec_func_8000EF88_D_8007C458 cameraFrame;

s32 func_8000EF88(f64 arg0, f64 arg1, s32 arg2, s32 arg3, f64 arg4, f64 arg6, f64 arg8, f64 arg10, f64 arg12, f64 arg14, s32 arg15, s32 arg16, u16 arg17, s32 arg18, s32 arg19, s32 arg20) {
    u16 copy_arg17;
    f64 temp_fv0;

    do { do {
        copy_arg17 = arg17;
    blinkFrameCount = 1;
    cameraFrame.m0 = arg0;
    cameraFrame.m10 = arg1;
    cameraFrame.m20 = 0;
    cameraFrame.m24 = 0;
    cameraFrame.m60 = 0;
    cameraFrame.m64 = 0;
    cameraFrame.m70 = 0;
    cameraFrame.m74 = 0;
    cameraFrame.m80 = 0;
    cameraFrame.m84 = 0;
    cameraFrame.m88 = 0;
    cameraFrame.m8C = 0;
    cameraFrame.m94 = 1;
    cameraFrame.m90 = 1;
    cameraFrame.m38 = 0;
    cameraFrame.m3C = 0;
    cameraFrame.m50 = 0;
    cameraFrame.m54 = 0;
    D_80099140[0] = D_80099142;
    cameraFrame.m8 = (f64) D_80073258;
    cameraFrame.m18 = (f64) (arg4 / D_80073260);
    cameraFrame.m28 = (f64) (arg6 / D_80073260);
    cameraFrame.m68 = (f64) D_80073270;
    cameraFrame.m40 = arg10;
    cameraFrame.m78 = (f64) D_80073268;
    cameraFrame.m48 = (f64) (arg10 / D_80073278);
    cameraFrame.m58 = (f64) -(arg8 / D_80073278);
    cameraFrame.m30 = arg8;
    D_8007CCD0 = arg19;
    D_8007CCD4.value = arg20;
    D_8007C3F8 = 0;
    D_8007C3FC = 0;
    lastBounceFrame = 0;
    D_80099132 = (s16) arg16;
    D_8007CCC8 = arg12;
    D_8007CCC0 = arg14;
    D_80099138 = arg18;
    D_80099134 = ((arg17 & 0xFFFF) / 30);
    temp_fv0 = D_80073278 / arg14;
    D_8007CCE0 = temp_fv0 * temp_fv0;
    } while (0);
    func_8000F198(copy_arg17 & 0xFFFF, arg19, arg20, arg16); } while (0);
    if (idleTimedOut != 0) {
        return 0;
    }
    updateDivider = 1;
    cameraFrame.m18 = (f64) (cameraFrame.m18 * D_80073280);
    cameraFrame.m28 = (f64) (cameraFrame.m28 * D_80073280);
    cameraFrame.m30 = (f64) (cameraFrame.m30 * D_80073280);
    cameraFrame.m40 = (f64) (cameraFrame.m40 * D_80073280);
    cameraFrame.m48 = (f64) (cameraFrame.m48 * D_80073280);
    cameraFrame.m58 = (f64) (cameraFrame.m58 * D_80073280);
    return 1;
}
