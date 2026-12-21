#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

void freeSpriteGroup(void *);
M2C_UNK initSprite(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK spriteTag;
extern M2C_UNK D_80078FA4;
extern M2C_UNK D_80078FB0;
extern M2C_UNK D_80078FBC;
extern M2C_UNK D_80078FC8;
extern M2C_UNK D_80078FD4;

typedef struct {
    s32 m0;
    void *m4;
    char pad8[0x50];
    void *m58;
    void *m5C;
    void *m60;
    void *m64;
    void *m68;
} Rec_func_8003EABC_arg0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003EABC_D_8008BC50;
extern Rec_func_8003EABC_D_8008BC50 oilSprite;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003EABC_D_8008BC90;
extern Rec_func_8003EABC_D_8008BC90 D_8008BC90;

/* Sets up the oil sprite set once: layer names and the sprite position for the two layers. */
void func_8003EABC(void *spriteSet) {
    if ((((Rec_func_8003EABC_arg0 *) spriteSet)->m0) != 3) {
        freeSpriteGroup(spriteSet);
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m4) = (void *) (spriteSet + 0x58);
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m58) = &D_80078FA4;
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m5C) = &D_80078FB0;
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m60) = &D_80078FBC;
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m64) = &D_80078FC8;
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m0) = 3;
        (((Rec_func_8003EABC_arg0 *) spriteSet)->m68) = &D_80078FD4;
        initSprite(&oilSprite, (((Rec_func_8003EABC_arg0 *) spriteSet)->m58), &spriteTag, 0);
        oilSprite.m10 = 0xF9;
        oilSprite.m12 = 0x5A;
        D_8008BC90.m10 = 0x1F9;
        D_8008BC90.m12 = 0x5A;
    }
}
