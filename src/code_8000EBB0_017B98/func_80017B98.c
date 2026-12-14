#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK func_80010E04(M2C_UNK *, s16, s32, M2C_UNK *, void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_8001113C(M2C_UNK *, s32);              /* extern */
s32 func_8001268C(s32);                             /* extern */
extern f64 D_80074458;
extern f64 D_80074460;
extern f64 D_80074468;
extern M2C_UNK D_8007D6F8;
extern s32 D_8007E4E0;
extern M2C_UNK D_80081AD0;
extern M2C_UNK D_80081AE8;
extern s16 D_80082D52;
extern M2C_UNK D_8008B7A8;
extern s32 D_8008F09C;

typedef struct { unsigned char pad_0[856]; unsigned short field_358; short field_35A; unsigned char pad_35C[4]; int field_360; int field_364; } __repair_record_temp_s0;
s16 func_80017B98(void) {
    M2C_UNK *held_D_80081AD0 = &D_80081AD0;
    M2C_UNK sp20;
    void *temp_a1;
    void *temp_s0;

    func_8001113C(&D_8007D6F8, *(s32 *)((M2C_FIELD(*(s32 *)((D_8007E4E0 * 4) + (u8 *)held_D_80081AD0), u8 *, 0x2D) * 4) + (u8 *)&D_80081AE8));
    do { func_80010E04(&D_8007D6F8, D_80082D52, func_8001268C(*(s32 *)((D_8007E4E0 * 4) + (u8 *)held_D_80081AD0)) & 0xFF, &D_8008B7A8, (u8 *)&D_8008B7A8 + 8, (u8 *)&D_8008B7A8 + 0x10, (u8 *)&D_8008B7A8 + 0x18, &sp20); } while (0);
    temp_s0 = &D_8008B7A8;
    temp_s0 -= 0x338;
    ((__repair_record_temp_s0*)temp_s0)->field_360 = 1;
    ((__repair_record_temp_s0*)temp_s0)->field_364 = (s32) D_8008F09C;
    M2C_FIELD(*(s32 *)((D_8007E4E0 * 4) + (u8 *)held_D_80081AD0), u8 *, 0x20) = (u8) M2C_FIELD(&sp20, u8 *, 3);
    ((__repair_record_temp_s0*)temp_s0)->field_358 = (u16) M2C_FIELD(&sp20, u16 *, 2);
    temp_a1 = *(s32 *)((D_8007E4E0 * 4) + (u8 *)held_D_80081AD0);
    M2C_FIELD(temp_a1, s8 *, 0x1F) = (s8) ((((M2C_FIELD(temp_a1, u8 *, 0x19) % 3) & 0xFF) * 2) + (M2C_FIELD(&sp20, u8 *, 3) & 1));
    ((__repair_record_temp_s0*)temp_s0)->field_35A = (s16) M2C_FIELD(*(s32 *)((D_8007E4E0 * 4) + (u8 *)held_D_80081AD0), u8 *, 0x1F);
    return (s16) (s32) ((M2C_FIELD(temp_s0, f64 *, 0x338) * 4.0 * D_80074460) + D_80074468);
}

