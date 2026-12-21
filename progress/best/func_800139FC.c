/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void queueRecordDraw(s32); /* matched callee */
void setSpriteMode(void *, s32); /* matched callee */
M2C_UNK drawTextLine(M2C_UNK *, s32, M2C_UNK, s16, s32, s32); /* extern */
extern s32 tempoEventObj;
extern M2C_UNK D_8008BD50;
extern M2C_UNK D_8008BE90;
extern M2C_UNK D_8008CEB0;
extern s32 hudSuppressFlag;

typedef struct {
    char pad0[0x14];
    s32 m14;
    u16 m18;
    u16 m1A;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x1C];
    s32 m40;
    s32 m44;
} Rec_func_800139FC_arg0;
typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
} Rec_func_800139FC_D_8008BD10;
extern Rec_func_800139FC_D_8008BD10 D_8008BD10;
typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
} Rec_func_800139FC_var_a0;

void func_800139FC(void *arg0) {
    M2C_UNK *var_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_v0;
    u16 var_v1;

    temp_v0 = tempoEventObj == (s32) arg0;
    var_s2 = temp_v0 * 2;
    if ((((Rec_func_800139FC_arg0 *) arg0)->m20) != 0) {
        var_s2 = 9;
    }
    if (((((Rec_func_800139FC_arg0 *) arg0)->m40)) != -1) {
        temp_v0_2 = hudSuppressFlag;
        (((Rec_func_800139FC_arg0 *) arg0)->m44) = temp_v0_2;
        hudSuppressFlag = ((((Rec_func_800139FC_arg0 *) arg0)->m40));
        setSpriteMode(&D_8008BD10, ((((Rec_func_800139FC_arg0 *) arg0)->m40)));
        setSpriteMode(&D_8008BE90, (((Rec_func_800139FC_arg0 *) arg0)->m40));
        setSpriteMode(&D_8008BD50, (((Rec_func_800139FC_arg0 *) arg0)->m40));
    }
    if (temp_v0 != 0) {
        {
          __typeof__(((u16) (((Rec_func_800139FC_arg0 *) arg0)->m1A)) + 0) callArg = (u16) (((Rec_func_800139FC_arg0 *) arg0)->m1A);
          D_8008BD10.m10 = (u16) (((Rec_func_800139FC_arg0 *) arg0)->m18);
          D_8008BD10.m12 = callArg;
        }
        queueRecordDraw((s32) &D_8008BD10);
        var_a0 = &D_8008BE90;
        var_v0 = (((Rec_func_800139FC_arg0 *) arg0)->m18) + 0xA;
        var_v1 = (((Rec_func_800139FC_arg0 *) arg0)->m1A) + 4;
        do { (((Rec_func_800139FC_var_a0 *) var_a0)->m10) = var_v0; } while (0);
    } else {
        var_v0 = (((Rec_func_800139FC_arg0 *) arg0)->m18);
        var_v1 = (((Rec_func_800139FC_arg0 *) arg0)->m1A);
        var_a0 = &D_8008BD50;
        do { (((Rec_func_800139FC_var_a0 *) var_a0)->m10) = var_v0; } while (0);
    }
    (((Rec_func_800139FC_var_a0 *) var_a0)->m12) = var_v1;
    queueRecordDraw((s32) var_a0);
    drawTextLine(&D_8008CEB0, var_s2, 0, (s16) ((((Rec_func_800139FC_arg0 *) arg0)->m18) + 0x1E), (s32) (s16) ((((Rec_func_800139FC_arg0 *) arg0)->m1A) + 1), (((Rec_func_800139FC_arg0 *) arg0)->m14));
    if ((((Rec_func_800139FC_arg0 *) arg0)->m40) != -1) {
        hudSuppressFlag = (((Rec_func_800139FC_arg0 *) arg0)->m44);
    }
}
