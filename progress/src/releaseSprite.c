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

s32 func_8007169C();
s32 func_80071700();
extern u16 spriteFlagBits;
extern s32 spritePool;

/* Clears the sprite's bits (+0x72) from the global sprite flag word, then runs the two release calls on it. */ void releaseSprite(void *sprite) {
    spriteFlagBits &= ~M2C_FIELD(sprite, u16 *, 0x72);
    func_80071700(sprite);
    func_8007169C(spritePool, sprite);
}
