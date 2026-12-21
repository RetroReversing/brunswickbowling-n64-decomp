#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void func_8005978C(char *dst, const char *fmt, ...);  /* extern */
char *func_8005A970(char *, const char *);  /* extern */
extern char strQualifyingRound[];
extern s8 strMatchPlay[];
extern s8 strPositioningRound[];
extern s8 strTvFinals[];
extern s8 strChampionshipRound[];
extern char strRoundNumber[];
extern char strGameOfTotal[];
extern s32 tallyDisabled;
extern M2C_UNK playerPinRecords;
extern M2C_UNK strPractice;
extern M2C_UNK strExhibitionGame;

typedef struct { unsigned char pad_0[24]; int field_18; unsigned char pad_1C[40]; int field_44; unsigned char pad_48[1]; unsigned char field_49; unsigned char field_4A; } __repair_record_arg0;
/* Builds the round, game and player labels shown on the scoreboard for the current match. */ void func_80030C18(void *roundInfo, M2C_UNK **outPlayerName, void *outRoundName, void *outGameName) {
    const char *temp_a1;
    s32 temp_v0;
s32 __repair_phase_temp_v0;
    struct { M2C_UNK *sel; const char *name; } loc;
    
    u8 temp_a3;
    void *temp_v1;
void *__repair_phase_temp_v1;
    

    M2C_FIELD(outGameName, s8 *, 0) = 0;
    M2C_FIELD(outRoundName, s8 *, 0) = 0;
    temp_v1 = roundInfo + 0x24;
    if (((__repair_record_arg0*)roundInfo)->field_18 != 0) {
        loc.sel = *(M2C_UNK **)((M2C_FIELD(temp_v1, s32 *, 4) * 4) + M2C_FIELD(temp_v1, s32 *, 0xC));
        *outPlayerName = loc.sel;
        temp_v0 = ((__repair_record_arg0*)roundInfo)->field_44;
        switch (temp_v0) {
        case 1:
        case 2:
        case 3:
            func_8005978C(outRoundName, strQualifyingRound, ((__repair_record_arg0*)roundInfo)->field_44);
block_10:
            temp_a3 = ((__repair_record_arg0*)roundInfo)->field_4A;
            func_8005978C(outGameName, strGameOfTotal, (temp_a3 - ((__repair_record_arg0*)roundInfo)->field_49) + 1, temp_a3);
            return;
        case 4:
            __builtin_memcpy((char *)outRoundName, (char *)strMatchPlay, 11);
            goto block_10;
        case 5:
            __builtin_memcpy((char *)outRoundName, (char *)strPositioningRound, 18);
            goto block_10;
        case 6:
        case 7:
        case 8:
        case 9:
            __builtin_memcpy((char *)outRoundName, (char *)strTvFinals, 10);
            __repair_phase_temp_v0 = ((__repair_record_arg0*)roundInfo)->field_44;
            if (__repair_phase_temp_v0 == 9) {
                __builtin_memcpy((char *)outGameName, (char *)strChampionshipRound, 19);
                return;
            }
            func_8005978C(outGameName, strRoundNumber, __repair_phase_temp_v0 - 5);
            return;
        default:
            { temp_a3 = ((__repair_record_arg0*)roundInfo)->field_4A; func_8005978C(outGameName, strGameOfTotal, (temp_a3 - ((__repair_record_arg0*)roundInfo)->field_49) + 1, temp_a3); return; }
        }
    } else {
        if (tallyDisabled != 0) {
            *outPlayerName = &strPractice;
        } else if (M2C_FIELD(&playerPinRecords, s32 *, 0) != 0) {
            *outPlayerName = *M2C_FIELD(&playerPinRecords, M2C_UNK ***, 0xC4);
        } else {
            *outPlayerName = &strExhibitionGame;
        }
        __repair_phase_temp_v1 = roundInfo + 0x34;
        loc.name = *(const char **)((M2C_FIELD(__repair_phase_temp_v1, s32 *, 4) * 4) + M2C_FIELD(__repair_phase_temp_v1, s32 *, 0xC));
        func_8005A970(outGameName, loc.name);
    }
}

