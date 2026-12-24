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

void setLaneTiming(void *, s16, s16);
void setLaneFrame(void *, s16);
void copyTileRun(void *, s32, s32, s32, s32, s32);
s32 testScoreBitmapFlag(void *, s32, s32);
void copyVec3ToDoubleNegZ(void *, void *);
M2C_UNK func_800149E4(s32);
s32 updateBlinkFrame(void *);
M2C_UNK func_800330A4(void *);
extern f64 D_800778C8;
extern s32 D_80082040;
extern M2C_UNK D_80082198;
extern M2C_UNK D_80082368;
extern M2C_UNK D_8008BA48;
extern M2C_UNK D_8008BA50;
extern M2C_UNK D_8008BA58;
extern M2C_UNK D_8008BA60;
extern M2C_UNK D_8008BA68;
extern M2C_UNK D_8008BA70;
extern M2C_UNK D_8008BA78;
extern M2C_UNK D_8008BA80;
extern M2C_UNK D_8008BA88;
extern M2C_UNK D_8008E9B0;
extern s32 blinkTimer;
extern M2C_UNK D_80092484;

static __inline__ void changeSound(s32 snd) {
    if (snd != D_80082040) func_800149E4(snd);
}
s32 func_800338F4(void *arg0) {
    f64 result[3];
    M2C_UNK *var_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if ((temp_v1 != 0) && ((u32) (blinkTimer - temp_v1) >= 0xFBU)) {
        copyTileRun(M2C_FIELD(&D_8008BA80, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA80, u8 *, 5), 4);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x2EC);
    if ((temp_v1_2 != 0) && ((u32) (blinkTimer - temp_v1_2) >= 0xFBU)) {
        copyTileRun(M2C_FIELD(&D_8008BA80, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA80, u8 *, 6), 4);
        M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    }
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x2F4);
    if (temp_v1_3 != 0) {
        if ((u32) (blinkTimer - temp_v1_3) >= 0xFBU) {
            copyTileRun(M2C_FIELD(&D_8008BA88, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA88, u8 *, 5), 4);
            M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
            func_800330A4(arg0);
            return 1;
        }
        goto block_10;
    }
block_10:
    copyVec3ToDoubleNegZ(&D_80092484, result);
    if (result[2] > D_800778C8) {
        changeSound((&D_80082198)[M2C_FIELD(arg0, s16 *, 0x300)]);
    } else {
        changeSound((&D_80082368)[M2C_FIELD(arg0, s16 *, 0x302)]);
    }
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x308);
    if (temp_a2 != 0) {
        if (testScoreBitmapFlag(&D_8008E9B0, (s32) M2C_FIELD(arg0, u8 *, 0x31A), temp_a2) == 0) {
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x30C);
            M2C_FIELD(arg0, s32 *, 0x308) = 0;
            switch (temp_v1_4) {
                case 0x20a:
                    var_a1 = -1;
                    setLaneTiming(arg0, var_a1, 1);
                    setLaneFrame(arg0, M2C_FIELD(arg0, s16 *, 0x2FA));
                    break;
                case 0x215:
                    var_a1 = 1;
                    setLaneTiming(arg0, var_a1, 1);
                    setLaneFrame(arg0, M2C_FIELD(arg0, s16 *, 0x2FA));
                    break;
            }
            copyTileRun(M2C_FIELD(&D_8008BA48, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA48, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA58, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA58, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA68, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA68, u8 *, 5), 4);
            copyTileRun(M2C_FIELD(&D_8008BA78, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA78, u8 *, 5), 4);
            return 1;
        }
        if ((u16) M2C_FIELD(arg0, u16 *, 0x304) < (u32) (blinkTimer - M2C_FIELD(arg0, s32 *, 0x2E8))) {
            if (M2C_FIELD(arg0, s32 *, 0x31C) == 0) {
                temp_v1_5 = M2C_FIELD(arg0, s32 *, 0x308);
                if (temp_v1_5 != 0x20D) {
                    if (temp_v1_5 == 0x20E) {
                        var_a1_2 = -1;
                        setLaneTiming(arg0, var_a1_2, 6);
                        setLaneFrame(arg0, M2C_FIELD(arg0, s16 *, 0x2FA));
                    }
                } else {
                    var_a1_2 = 1;
                    setLaneTiming(arg0, var_a1_2, 6);
                    setLaneFrame(arg0, M2C_FIELD(arg0, s16 *, 0x2FA));
                }
                M2C_FIELD(arg0, s32 *, 0x31C) = 1;
            }
            updateBlinkFrame(arg0);
            return 1;
        }
        return 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30C) != 0x216) && (updateBlinkFrame(arg0) == 0)) {
        copyTileRun(M2C_FIELD(&D_8008BA70, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA70, u8 *, 5), 4);
        copyTileRun(M2C_FIELD(&D_8008BA50, M2C_UNK **, 0), 0, 1, 0, (s32) M2C_FIELD(&D_8008BA50, u8 *, 5), 4);
        copyTileRun(M2C_FIELD(&D_8008BA60, M2C_UNK **, 0), 0, 5, 0, (s32) M2C_FIELD(&D_8008BA60, u8 *, 5), 4);
        M2C_FIELD(arg0, s32 *, 0x30C) = 0x216;
    }
    return 1;
}

