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

extern int D_8008B3C4;
extern int tvRoundCounter;
extern int oilPatternIndex;
extern int currentFrame;
extern int D_8008903C;
extern int D_80083BB0;
s32 advanceFrame();
s32 func_80020178();
s32 setPointsFromConfig();
s32 tickPlayerTimer();
s32 checkTiebreak();
s32 func_80030EF8();
s32 isPlayerIdFree();
s32 allPlayersSettled();
s32 waitForPlayerSlot();
s32 func_800343AC();
s32 startVoiceRequest();
extern s32 currentPlayer;
extern char playerNames[];
extern char playerNameTable[];
extern s32 D_80082760;
extern char selectMenuListHead[];
extern char saveStream[];
extern s32 D_80084E60;
extern char matchModeState[];
extern char gameState[];
extern char D_8008C864[];
extern s32 D_8008F068;
extern s32 D_800994E0;
extern s32 D_800994E4;

typedef struct { unsigned char head[0x20]; int field; } __repair_view20_s32;
typedef struct { unsigned char head[0x44]; int field; } __repair_view44_s32;
void func_8002FA24(void *arg0) {
    char *__base_D_80081AD0;
    char *__base_D_8007F618;
    char *__base_D_8008B3A4;
    int *__base_D_8008B3E8;
    s32 *var_a1_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s2;
    void **var_a1;
    void *var_a0_3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x14);
    var_s2 = 1;
    switch (temp_v1) {                              /* irregular */
    case 0:
loop_goto_1:
{
        { __base_D_8008B3A4 = matchModeState; }
        if (!(isPlayerIdFree(__base_D_8008B3A4) != 0))
      goto loop_goto_end_1;

            { tickPlayerTimer(__base_D_8008B3A4); }
}
if ((((__repair_view20_s32 *)__base_D_8008B3A4)->field) == 0)
{
    goto loop_goto_1;
}
loop_goto_end_1:;
        if ((((__repair_view20_s32 *)__base_D_8008B3A4)->field) != 0) {
            int *__base_D_8008B3E8_a1;
            if (allPlayersSettled(__base_D_8008B3A4) != 0) {
                { waitForPlayerSlot(__base_D_8008B3A4); }
                goto block_18;
            }
            __base_D_8008B3E8_a1 = &(((__repair_view44_s32 *)&matchModeState)->field);
            if ((*__base_D_8008B3E8_a1) < 6) {
                M2C_FIELD(arg0, s32 *, 0x14) = 2;
            } else {
                goto block_18;
            }
        } else if ((*__base_D_8008B3E8) >= 6) {
block_18:
            M2C_FIELD(arg0, s32 *, 0x14) = 1;
        } else {
            { func_80030EF8(__base_D_8008B3A4); }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x14) == 1) && (allPlayersSettled(__base_D_8008B3A4) == 0)) {
            { setPointsFromConfig(__base_D_8008B3A4); }
            if (D_8008F068 != oilPatternIndex) {
                M2C_FIELD(arg0, s32 *, 0x18) = 2;
            }
        }
        break;
    case 1:
        var_a0 = 0;
        if ((*__base_D_8008B3E8) == 9) {
            { var_a0 = isPlayerIdFree(__base_D_8008B3A4) != 0; }
        }
        if (var_a0 == 0) {
            if ((((__repair_view20_s32 *)__base_D_8008B3A4)->field) != 0) {
                if (allPlayersSettled(__base_D_8008B3A4) != 0) {
                    { waitForPlayerSlot(__base_D_8008B3A4); }
                }
                goto block_30;
            } 
            { func_80030EF8(__base_D_8008B3A4); }
        } else {
block_30:
            M2C_FIELD(arg0, s32 *, 0x14) = 2;
        }
        break;
    case 2:
      {
        s32 *ptr = &D_800994E0;
        if (allPlayersSettled(__base_D_8008B3A4) != 0) {
            { waitForPlayerSlot(__base_D_8008B3A4); }
        }
        var_a0_2 = 0;
        if ((*__base_D_8008B3E8) == 9) {
            var_a0_2 = isPlayerIdFree(__base_D_8008B3A4) != 0;
        }
        if (var_a0_2 != 0) {
      s32 var_a2;
            M2C_FIELD(arg0, s32 *, 0x14) = 3;
            var_a2 = 5;
            if (D_80082760 != 0) {
                { __base_D_80081AD0 = playerNameTable;
 var_a1 = __base_D_80081AD0 + 0x14; }
                { {
do { __base_D_8007F618 = playerNames; var_a0_3 = __base_D_8007F618 + 0x1CC; } while (0);
} }
                *ptr = currentFrame;
                { D_800994E4 = (*(int *)((char *)__base_D_8008B3A4 + 0x38)); }
                do {
                    *var_a1 = var_a0_3;
                    { var_a1 -= 4; }
                    var_a2 -= 1;
                    var_a0_3 -= 0x5C;
                } while (var_a2 >= 0);
                currentPlayer = 0;
                advanceFrame(&D_80082760, var_a1, var_a2);
            }
            
            D_80083BB0 = 1;
            { char *base = (char *)&saveStream; *(int *)(base + 0x5494) = 0; func_80020178(base); }
        } else {
            { checkTiebreak(__base_D_8008B3A4); }
for (;;)
{
            if (isPlayerIdFree(__base_D_8008B3A4) != 0) {
                { tickPlayerTimer(__base_D_8008B3A4); }
                continue;
            }
break;
}
            { func_80030EF8(__base_D_8008B3A4); }
        }
        break;
      }
    case 3:
        var_s2 = 0;
        if (D_80082760 != 0) {
            var_a1_2 = (D_80084E60 == 0) ? selectMenuListHead : NULL;
          func_800343AC(gameState, var_a1_2);
        } else {
            var_a1_2 = NULL;
          func_800343AC(gameState, var_a1_2);
        }
        break;
    }
    if (var_s2 != 0) {
        startVoiceRequest(D_8008C864, 0);
    }
}
