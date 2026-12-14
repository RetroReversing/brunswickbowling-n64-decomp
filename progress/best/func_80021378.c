/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

void func_80021378(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_v1;
    void *temp_v1;
    void *var_a0;
    void *var_v0;

    var_a1 = arg0 + 0x96C;
    var_v1 = arg0 + 0x20;
    temp_v0 = arg0 + 0x960;
    if ((var_v1 | var_a1) & 3) {
        do {
            __builtin_memcpy((char *) ((char *) (var_a1) + 0), (char *) ((char *) (var_v1) + 0), 4);
            __builtin_memcpy((char *) ((char *) (var_a1) + 4), (char *) ((char *) (var_v1) + 4), 4);
            __builtin_memcpy((char *) ((char *) (var_a1) + 8), (char *) ((char *) (var_v1) + 8), 4);
            __builtin_memcpy((char *) ((char *) (var_a1) + 0xC), (char *) ((char *) (var_v1) + 0xC), 4);
            var_v1 += 0x10;
            var_a1 += 0x10;
        } while (var_v1 != temp_v0);
    } else {
        do {
            M2C_FIELD(var_a1, s32 *, 0) = (s32) M2C_FIELD(var_v1, s32 *, 0);
            M2C_FIELD(var_a1, s32 *, 4) = (s32) M2C_FIELD(var_v1, s32 *, 4);
            M2C_FIELD(var_a1, s32 *, 8) = (s32) M2C_FIELD(var_v1, s32 *, 8);
            M2C_FIELD(var_a1, s32 *, 0xC) = (s32) M2C_FIELD(var_v1, s32 *, 0xC);
            var_v1 += 0x10;
            var_a1 += 0x10;
        } while (var_v1 != temp_v0);
    }
    __builtin_memcpy((char *) ((char *) (var_a1) + 0), (char *) ((char *) (var_v1) + 0), 4);
    __builtin_memcpy((char *) ((char *) (var_a1) + 4), (char *) ((char *) (var_v1) + 4), 4);
    __builtin_memcpy((char *) ((char *) (var_a1) + 8), (char *) ((char *) (var_v1) + 8), 4);
    var_v0 = arg0 + 0x149C;
    var_a0 = arg0 + 0x12BC;
    temp_v1 = var_v0;
    do {
        M2C_FIELD(var_v0, s32 *, 0) = (s32) M2C_FIELD(var_a0, s32 *, 0);
        M2C_FIELD(var_v0, s32 *, 4) = (s32) M2C_FIELD(var_a0, s32 *, 4);
        M2C_FIELD(var_v0, s32 *, 8) = (s32) M2C_FIELD(var_a0, s32 *, 8);
        M2C_FIELD(var_v0, s32 *, 0xC) = (s32) M2C_FIELD(var_a0, s32 *, 0xC);
        var_a0 += 0x10;
        var_v0 += 0x10;
    } while (var_a0 != temp_v1);
}
