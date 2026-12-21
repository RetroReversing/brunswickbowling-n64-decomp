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

extern int tvRoundCounter;
extern volatile int rosterInitialized;
extern int statsEnabled;
s32 clearActiveEntry();
s32 initPlayerBlock();
s32 func_80021378();
s32 applyAudioSettings();
s32 tickPlayerTimer();
s32 func_80030EF8();
s32 setActiveListItem();
s32 isPlayerIdFree();
s32 testScoreBitmapFlag();
s32 setupGameRound();
s32 func_80043290();
extern char saveStream[];
extern char spareSlotTable[];
extern char gameEventContainer[];
extern char matchModeState[];
extern s32 oilPatternIndex;
extern char D_8008E9B0[];
extern s32 blinkTimer;
extern char hudRec[];

typedef struct { unsigned char head[0x44]; int field; } __repair_view44_s32;
s32 func_8002F2B8(void *arg0) {
    s16 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v1;

    var_s1 = 0;
    if (testScoreBitmapFlag(D_8008E9B0, 0xFF, 0x20A) != 0) {
        var_s1 = (*(s16 *)((s8 *)arg0 + 0x18)) < 1;
    }
    temp_v0 = (u16) (*(s16 *)((s8 *)arg0 + 0x18)) - 1;
    (*(s16 *)((s8 *)arg0 + 0x18)) = temp_v0;
    if (temp_v0 == 0) {
        func_80043290(hudRec);
        setupGameRound(hudRec, oilPatternIndex);
        applyAudioSettings(spareSlotTable);
        return 1;
    }
    var_v0 = 1;
    if (temp_v0 < 0) {
        if (var_s1 == 0) {
            var_v0 = 1;
            if ((u32) (blinkTimer - (*(s32 *)((s8 *)arg0 + 0x14))) >= 0x2329U) {
                goto block_8;
            }
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return var_v0;
        }
block_8:
        var_s1_2 = 0;
        if (rosterInitialized != 0) {
            var_s0 = 0;
            if ((((__repair_view44_s32 *)&matchModeState)->field) != 0) {
                var_v1 = 0;
                if ((((__repair_view44_s32 *)&matchModeState)->field) == 9) {
                    var_v1 = isPlayerIdFree(matchModeState) != 0;
                }
                if (var_v1 != 0) {
                    goto block_13;
                }
            } else {
block_13:
                var_s0 = 1;
            }
            if (var_s0 == 0) {
                var_s1_2 = 1;
            }
        }
        if (var_s1_2 != 0) {
            setActiveListItem(matchModeState, gameEventContainer);
            return 2;
        }
        if ((*(s32 *)&rosterInitialized) != 0) {
            clearActiveEntry(saveStream);
            func_80021378(saveStream);
        } else if ((*(int *)((char *)matchModeState + 0x18)) != 0) {
            initPlayerBlock(saveStream);
            func_80021378(saveStream);
        }
        if ((statsEnabled != 0) && (isPlayerIdFree(matchModeState) != 0)) {
            tickPlayerTimer(matchModeState);
        }
        func_80030EF8(matchModeState);
        var_v0 = 2;
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
