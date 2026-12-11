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

M2C_UNK sprintfToBuffer();    /* extern */
extern M2C_UNK D_80076A24;
extern M2C_UNK D_80076A2C;

void func_8002D4C0(s32 arg0, s16 arg1) {
    M2C_UNK *__base_D_80076A2C;

    if (arg1 == 0) {
        sprintfToBuffer(arg0 + 0xD6, &D_80076A24);
        return;
    }
    if (arg1 <= 0) {
        __base_D_80076A2C = &D_80076A2C;
        sprintfToBuffer(arg0 + 0xD6, __base_D_80076A2C, 0x20, arg1);
    } else {
        sprintfToBuffer(arg0 + 0xD6, __base_D_80076A2C, 0x2B, arg1);
    }
}
