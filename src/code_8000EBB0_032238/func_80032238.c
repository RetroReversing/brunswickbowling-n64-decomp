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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 initMatchModeState();
extern char pointsConfigTable[];
extern char D_8008B334[];
extern char matchModeState[];

typedef struct
{
    s32 m0;
    u8 pad4[0x18];
    s32 m1C;
    u8 pad20[0x18];
    s32 m38;
    u8 pad3C[0x18];
    s32 m54;
    u8 pad58[0x18];
    s32 m70;
    u8 pad74[0x18];
    s32 m8C;
    u8 pad90[0x18];
    s32 mA8;
    u8 padAC[0x18];
    s32 mC4;
    u8 padC8[0x18];
    s32 mE0;
} View_D_8008B130;
/**
 * rename locals, comment
 */
void func_80032238(void) {
    s32 thirdValue;
    s32 firstValue;
    firstValue = (s32) (((View_D_8008B130 *) pointsConfigTable)->m0);
    (*(s32 *)((s8 *)(D_8008B334) + (0))) = firstValue;
    (*(s32 *)((s8 *)(D_8008B334) + (8))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->m38);
    (*(s32 *)((s8 *)(D_8008B334) + (0xC))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->m54);
    thirdValue = (s32) (((View_D_8008B130 *) pointsConfigTable)->m70);
    (*(s32 *)((s8 *)(D_8008B334) + (0x10))) = thirdValue;
    (*(s32 *)((s8 *)(D_8008B334) + (4))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->m1C); (*(s32 *)((s8 *)(D_8008B334) + (0x14))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->m8C);
    (*(s32 *)((s8 *)(D_8008B334) + (0x18))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->mA8); (*(s32 *)((s8 *)(D_8008B334) + (0x1C))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->mC4);
    (*(s32 *)((s8 *)(D_8008B334) + (0x20))) = (s32) (((View_D_8008B130 *) pointsConfigTable)->mE0);
    { initMatchModeState(matchModeState, (((View_D_8008B130 *) pointsConfigTable)->m38), (((View_D_8008B130 *) pointsConfigTable)->m54), (((View_D_8008B130 *) pointsConfigTable)->m70)); }
}

