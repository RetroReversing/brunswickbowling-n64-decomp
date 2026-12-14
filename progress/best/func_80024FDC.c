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

s32 sprintfToBuffer();
extern char D_80076080[];
extern char D_80076088[];

void func_80024FDC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    if (arg2 != 0) {
        temp_v1 = arg1 * 0xA;
        do { sprintfToBuffer(arg0, D_80076080, (temp_v1 / arg2) / 10, (temp_v1 / arg2) % 10); } while (0);
        return;
    }
    *arg0 = M2C_UNALIGNED32(D_80076088);
}
