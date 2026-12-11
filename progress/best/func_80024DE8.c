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

s32 func_800132BC(s32); /* matched callee */
void func_80024818(void *); /* matched callee */
M2C_UNK func_80016550(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8002E428(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_80031350(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800343AC(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_80082760;
extern M2C_UNK D_800827A4;
extern M2C_UNK D_8008ABE0;
extern M2C_UNK D_8008B3A4;
extern s32 D_8008E9CC;
extern s32 D_8008E9E0;
extern s16 D_8008F098;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_func_80024DE8_D_8008BA90;
extern Rec_func_80024DE8_D_8008BA90 D_8008BA90;

void func_80024DE8(void *arg0, s32 arg1) {
    s32 temp_v1;

    D_8008E9CC = 0;
    if (arg1 != 0) {
        func_80024818(arg0);
        temp_v1 = D_8008BA90.m14;
        D_8008BA90.m14 = 0;
        D_8008E9E0 = temp_v1;
    }
    if (D_80082760 != 0) {
        func_800132BC(0);
    }
    func_800343AC(&D_8008BA90, 0);
    func_80016550(&D_800827A4, 0);
    func_80031350(&D_8008B3A4, 0);
    D_8008F098 = -0xA0;
    func_8002E428(&D_8008ABE0, -0xA0);
}
