/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern short D_80082D52;
extern short D_80082D54;
extern int playerPinRecords;
extern int D_8008AB38;
void listInsertAfter();
s32 func_8000EC00();
s32 callSubobjectVirtualAt();
s32 setActiveItem();
s32 func_80016610();
s32 playerValuesMatch();
s32 isFrameOver();
s32 nextTurnWraps();
s32 func_8002DD30();
s32 func_8002DF30();
s32 setActiveListItem();
s32 func_80032870();
s32 func_800452EC();
extern s32 D_8007D704;
extern s32 playerCount;
extern s32 currentPlayer;
extern s32 playerNameTable[];
extern char blinkListHead[];
extern s32 D_80082D5C;
extern char D_80082D70[];
extern char D_80082ED0[];
extern char D_80082F00[];
extern char D_80082F50[];
extern s32 tallyDisabled;
extern char D_8008A328[];
extern char gameEventContainer[];
extern char matchModeState[];
extern s32 statsEnabled;
extern char D_8008B470[];
extern char gameState[];
extern s32 D_8008E9CC;
extern char hudRec[];

typedef struct { s32 *sp10; u32 pad10; s32 *sp18; u32 pad18; s32 *sp20; u32 pad20; s32 *sp28; u32 pad28; s32 *sp30; u32 pad30; void *sp38; u32 pad38; } stack_locals;
void func_80016868(void *arg0) {
    char *__base_D_8008BA90;
    s32 *var_a1;
    s32 temp_s3;
s32 __repair_phase_temp_s3;
    s32 temp_v1_4;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    void **temp_a0;
    void **temp_v1;
    void **temp_v1_2;
    void **temp_v1_3;
    void **temp_v1_5;
    void **temp_v1_6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    stack_locals frame;

    { long long phantom_wide = temp_s3; }
    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) == D_80082F00) {
        temp_v1 = M2C_FIELD(playerNameTable[currentPlayer], void ***, 0x44);
        temp_v0 = *temp_v1;
        var_v1 = M2C_FIELD(temp_v0, s32 (**)(void *), 0x3C)(temp_v1 + M2C_FIELD(temp_v0, s16 *, 0x38));
        callSubobjectVirtualAt(playerNameTable[currentPlayer]);
        func_8000EC00(D_80082D54, 0);
        func_80032870(D_8008B470);
        if (playerPinRecords != 0) {
            func_8002DF30(&playerPinRecords);
            temp_v1_2 = M2C_FIELD(playerNameTable[currentPlayer], void ***, 0x44);
            temp_v0_2 = *temp_v1_2;
            var_v0 = M2C_FIELD(temp_v0_2, s32 (**)(void *), 0x2C)(temp_v1_2 + M2C_FIELD(temp_v0_2, s16 *, 0x28));
        } else if (tallyDisabled != 0) {
          s32 var_v0_1;
            { u8 *bp = D_8008A328; temp_a0 = bp + currentPlayer * 0x18; }
            temp_v0_3 = *temp_a0;
            var_v0_1 = M2C_FIELD(temp_v0_3, s32 (**)(void *), 0x2C)(temp_a0 + M2C_FIELD(temp_v0_3, s16 *, 0x28));
          D_80082D5C = var_v0_1;
        } else {
          s32 var_v0_2;
            temp_v1_3 = M2C_FIELD(playerNameTable[currentPlayer], void ***, 0x44);
            temp_v0_4 = *temp_v1_3;
            var_v0_2 = isFrameOver(M2C_FIELD(temp_v0_4, s32 (**)(void *, s32), 0x44)(temp_v1_3 + M2C_FIELD(temp_v0_4, s16 *, 0x40), var_v1 - 1));
          D_80082D5C = var_v0_2;
        }
        
        var_a1 = D_80082ED0;
        { setActiveItem(blinkListHead, var_a1); return; }
    }
    temp_s3 = 0;
    do { if (D_80082D5C != 0) {
        if (playerPinRecords != 0) {
            var_s2 = D_8008AB38 == 1;
            if (var_s2 == 0) {
                temp_s3 = nextTurnWraps(&playerPinRecords, currentPlayer);
                currentPlayer = func_8002DD30(&playerPinRecords, currentPlayer);
            }
        } else {
            temp_v1_4 = currentPlayer + 1;
            currentPlayer = temp_v1_4;
            if (temp_v1_4 >= playerCount) {
                var_v1 = 0;
                currentPlayer = 0;
                if (tallyDisabled == 0) {
                    var_v1 = statsEnabled == 0;
                }
                if (var_v1 != 0) {
                    temp_s3 = 1;
                }
            } else if (statsEnabled != 0) {
                temp_s3 = 1;
            }
            if (tallyDisabled == 0) {
                func_80016610(arg0);
            }
            temp_v1_5 = M2C_FIELD(playerNameTable[currentPlayer], void ***, 0x44);
            temp_v0_5 = *temp_v1_5;
            if (M2C_FIELD(temp_v0_5, s32 (**)(void *), 0x24)(temp_v1_5 + M2C_FIELD(temp_v0_5, s16 *, 0x20)) != 0) {
                var_s2 = playerValuesMatch(blinkListHead) == 0;
            }
            var_v1_2 = 0;
            if (D_8007D704 != 0) {
                temp_v1_6 = M2C_FIELD(playerNameTable[currentPlayer], void ***, 0x44);
                temp_v0_6 = *temp_v1_6;
                var_v1_2 = M2C_FIELD(temp_v0_6, s32 (**)(void *), 0x3C)(temp_v1_6 + M2C_FIELD(temp_v0_6, s16 *, 0x38)) >= 4;
            }
            if (var_v1_2 != 0) {
                var_s2 = 1;
            }
        }
        if (temp_s3 != 0) {
            func_800452EC(hudRec);
        }
    } } while (0);
    D_8008E9CC = 0;
    if (var_s2 != 0) {
        setActiveListItem(matchModeState, gameEventContainer);
        frame.sp18 = matchModeState;
        frame.sp30 = matchModeState;
        frame.sp28 = matchModeState;
        __base_D_8008BA90 = gameState;
        frame.sp38 = __base_D_8008BA90 + 8;
        listInsertAfter(matchModeState, &frame.sp38);
        frame.sp20 = frame.sp28;
        frame.sp10 = frame.sp18;
        M2C_FIELD(M2C_FIELD(blinkListHead, s32 **, 0), void ***, 4) = (void **) M2C_FIELD(blinkListHead, void ***, 4);
        *M2C_FIELD(blinkListHead, void ***, 4) = M2C_FIELD(blinkListHead, s32 **, 0);
        return;
    }
    if ((playerCount == 1) || (D_80082D5C == 0)) {
        var_a1 = D_80082D70;
    
    setActiveItem(blinkListHead, var_a1);} else {
        var_a1 = D_80082F50;
    
    setActiveItem(blinkListHead, var_a1);}
}
