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

s32 loadPlayerConfig();
s32 randRange();
extern char D_8007E58C[];

void initRandomPlayerRec(void *arg0) {
    loadPlayerConfig(arg0, (randRange(0x80) * 0x18) + D_8007E58C, 1);
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
}
