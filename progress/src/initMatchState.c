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

M2C_UNK func_8002E700(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008AD1C;
extern s32 currentFrame;

/* Resets the match state block to its starting values, clears the frame counter, and zeroes the block at D_8008AD1C. */
void initMatchState(void *state) {
    M2C_FIELD(state, s32 *, 0) = 1;
    M2C_FIELD(state, s32 *, 4) = 0;
    currentFrame = 0;
    func_8002E700(&D_8008AD1C);
}
