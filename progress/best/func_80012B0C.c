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

void func_80012B0C(void *arg0, s16 arg1, s16 arg2) {
    void **temp_v0;
    void *temp_v1;
    void *temp;

    { long long phantom_wide = arg1; }
    do { temp_v0 = M2C_FIELD(arg0, void ***, 0x44); } while (0);
    temp = *temp_v0;
    do { temp_v1 = temp; } while (0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, s16, s16, void *), 0x14)(temp_v0 + M2C_FIELD(temp_v1, s16 *, 0x10), arg1, arg2, arg0 + 0x48);
}
