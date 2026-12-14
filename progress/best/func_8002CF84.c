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

s8 * appendString(s8 *, s8 *); /* matched callee */
M2C_UNK sprintfToBuffer();   /* extern */
extern M2C_UNK D_80076A34;
extern M2C_UNK D_80076A40;
extern M2C_UNK D_80076A48;
extern s8 D_80076A50;
extern s8 D_80076A5C;
extern s16 D_80089948;
extern s8 D_80099450;
extern s8 D_80099480;
extern s8 D_800994B0;

void func_8002CF84(void *arg0, s8 **arg1, s8 **arg2, s8 **arg3) {
    u8 sp10[0x50];
    int temp_v1_2 ;
    int temp_v1_3 ;
    int var_a2 ;
    int var_a3 ;
    s8 *temp_v1;

    *arg1 = &D_80099450;
    *arg2 = &D_800994B0;
    *arg3 = &D_80099480;
    M2C_FIELD(*arg1, s8 *, 0) = 0;
    temp_v1 = *arg1;
    __builtin_memcpy((char *) ((char *) (temp_v1) + 0), (char *) ((char *) (&D_80076A34) + 0), 4);
    __builtin_memcpy((char *) ((char *) (temp_v1) + 4), (char *) ((char *) (&D_80076A34) + 4), 4);
    __builtin_memcpy((char *) ((char *) (temp_v1) + 8), (char *) ((char *) (&D_80076A34) + 8), 4);
    if (D_80089948 == 0x7FE0) {
        var_a2 = M2C_FIELD(arg0, s16 *, 6);
        var_a3 = M2C_FIELD(arg0, s16 *, 4);
    
    sprintfToBuffer(sp10, &D_80076A40, var_a2, var_a3);} else {
        var_a2 = M2C_FIELD(arg0, s16 *, 0xA);
        var_a3 = M2C_FIELD(arg0, s16 *, 8);
    
    sprintfToBuffer(sp10, &D_80076A40, var_a2, var_a3);}
    appendString(*arg1, sp10);
    sprintfToBuffer(*arg2, &D_80076A40, M2C_FIELD(arg0, s16 *, 0xE), M2C_FIELD(arg0, s16 *, 0xC));
    temp_v1_2 = M2C_FIELD(arg0, s16 *, 0xC);
    if (temp_v1_2 != 0) {
        sprintfToBuffer(sp10, &D_80076A48, ((s32) ((M2C_FIELD(arg0, s16 *, 0xE) * 0xC8) + 1) / (s32) (temp_v1_2 * 2)));
        appendString(*arg2, sp10);
    }
    appendString(*arg2, &D_80076A50);
    sprintfToBuffer(*arg3, &D_80076A40, M2C_FIELD(arg0, s16 *, 0x12), M2C_FIELD(arg0, s16 *, 0x10));
    temp_v1_3 = M2C_FIELD(arg0, s16 *, 0x10);
    if (temp_v1_3 != 0) {
        sprintfToBuffer(sp10, &D_80076A48, ((s32) ((M2C_FIELD(arg0, s16 *, 0x12) * 0xC8) + 1) / (s32) (temp_v1_3 * 2)));
        appendString(*arg3, sp10);
    }
    appendString(*arg3, &D_80076A5C);
}
