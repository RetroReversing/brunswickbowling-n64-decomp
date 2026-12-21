/* Counts down the pin-scoring timer at +0x14 (or the frame at +0x18 once it has
 * stopped). Returns 1 while counting, 2 when scoring is finished and the
 * scoring routines have run. */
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

extern int tallyDisabled;
s32 setActiveItem();
s32 func_80029FE4();
s32 initScoreState();
s32 func_80038754();
s32 func_8003875C();
s32 func_8003FD68();
extern char blinkListHead[];
extern char D_80082D70[];
extern char D_80089930[];
extern s32 pinScoringDisabled;
extern char D_8008CB50[];
extern char D_8008E9B0[];
extern s32 blinkTimer;

typedef struct { unsigned char head[0x14]; int field; } __repair_view14_s32;
s32 tickPinCountdown(void *timerState) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    if (func_8003FD68(D_8008E9B0, 0xFF, 0x20A) != 0) {
        var_s1 = M2C_FIELD(timerState, s32 *, 0x14) < 1;
    }
    temp_v0 = M2C_FIELD(timerState, s32 *, 0x14) - 1;
    M2C_FIELD(timerState, s32 *, 0x14) = temp_v0;
    if (temp_v0 == 0) {
        func_80038754(D_8008CB50);
        func_8003875C(D_8008CB50, 0);
        return 1;
    }
    if (temp_v0 < 0) {
        if (var_s1 == 0) {
            if ((u32) (blinkTimer - M2C_FIELD(timerState, s32 *, 0x18)) >= 0xBB9U) {
                goto block_8;
            }
        } else {
block_8:
            if (pinScoringDisabled != 0) {
                initScoreState(&pinScoringDisabled);
            }
            setActiveItem(blinkListHead, D_80082D70);
            if ((((__repair_view14_s32 *)&D_80089930)->field) != 0) {
                func_80029FE4(D_80089930, blinkListHead, 0);
            }
            return 2;
        }
    }
    return 1;
}
