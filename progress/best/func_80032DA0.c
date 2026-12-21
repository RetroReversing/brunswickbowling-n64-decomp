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

void setLaneTiming(void *, s32, s32);    /* extern */
void setLaneFrame(void *, s16);                 /* extern */
void func_80032B14(void *, s32);                 /* extern */
void copyVec3ToDoubleNegZ(s32 *, s32 *);        /* extern */
extern f64 D_80077878;
extern s32 blinkTimer;
extern s32 D_80092484;

void func_80032DA0(void *arg0, s32 arg1) {
    union {
        unsigned char bytes[24];
        struct { s32 value; } view_sp10;
        struct { unsigned char pad[16]; f64 value; } view_sp20;
    } m2c_initial_frame;

                 
    f64 temp_fs0;
    s32 temp_s0;
    s16 temp_s3;
    s32 var_s1;
    s16 var_s1_1;
    s32 temp_a0;
    s32 temp_a2;
    u32 temp_v1;

    temp_a0 = (*(s32 *)((s8 *)arg0 + 0x2E4));
    temp_a2 = (*(s32 *)((s8 *)arg0 + 0x2DC));
    temp_v1 = (*(u32 *)((s8 *)arg0 + 0x2E0));
    temp_fs0 = D_80077878;
    var_s1 = ((u32) ((arg1 - temp_a0) * temp_a2) / temp_v1) + 1;
    temp_s3 = ((u32) ((blinkTimer - temp_a0) * temp_a2) / temp_v1) + 1;
loop_goto_1:
{
    int temp;
    temp = var_s1 + 1;
    temp_s0 = temp;
    func_80032B14(arg0, temp_s0 & 0xFFFF);
    copyVec3ToDoubleNegZ(&D_80092484, &m2c_initial_frame.view_sp10.value);
    var_s1_1 = temp_s0;
    if (!(m2c_initial_frame.view_sp20.value < temp_fs0))
      goto loop_goto_end_1;
}
if (temp_s0 < temp_s3)
{
    goto loop_goto_1;
}
loop_goto_end_1:;
    setLaneTiming(arg0, 1, 1);
    var_s1 = (s16)temp_s0;
setLaneFrame(arg0, var_s1);
}
