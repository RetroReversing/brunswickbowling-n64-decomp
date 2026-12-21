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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 waitVoiceSlots();
s32 listInsertAfter();
s32 func_80032EC8();
s32 startVoiceRequest();
s32 loadVoiceTables();
s32 updateSoundVoice();
extern const s32 D_8007DA40;
extern s32 currentPlayer;
extern s32 playerNames;
extern s32 playerNameTable[];
extern s32 D_80082F00;
extern s32 D_800898C8;
typedef struct { char pad0[0x14]; s32 m14; char pad18[0x24]; u32 m3C; } D_80089930_rec;
extern volatile D_80089930_rec matchState;
extern s32 matchModeState;
extern s32 statsEnabled;
extern s32 D_8008B470;
extern s16 D_8008B7A0;
extern u8 gameState[];
extern s32 D_8008C864;
extern s32 voiceSlotBase;
extern s32 blinkTimer;
extern s32 emptyRootObject7;
extern s32 frameCounter;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x8];
    s32 m14;
} Rec_func_800244FC_D_8008BA90;

void func_800244FC(void *arg0, s32 arg1) {
    s32 arg1_late;
    u8 *base_D_8008BA90 = gameState;
    void *sp18;
    void *sp20;
    void *sp28;
    void *sp30;
    s32 sp38;
    s32 *var_a0;
    s16 temp_v0_4;
    
    u16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_t0;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a1;
    s32 temp;

    sp38 = 0;
    arg1_late = arg1;
    { long long phantom_wide = arg1; }
    (*(s32 *)((s8 *)arg0 + 0x34)) = 1;
    D_800898C8 = frameCounter;
    if ((((Rec_func_800244FC_D_8008BA90 *) base_D_8008BA90)->m14) == 0)
    {
        (((Rec_func_800244FC_D_8008BA90 *) base_D_8008BA90)->m14) = (s32) blinkTimer;
    }
    waitVoiceSlots(&D_80082F00);
    loadVoiceTables(&voiceSlotBase);
    updateSoundVoice(&emptyRootObject7);
    startVoiceRequest(&D_8008C864, 1);
    if (arg1_late != 0)
    {
        func_80032EC8(&D_8008B470, &matchModeState);
        (*(u8 *)((s8 *)&D_8008B470 + 0x31A)) = (u8) (*(u8 *)((s8 *)arg0 + 0x30));
        return;
    }
    var_a2 = 1;
    sp18 = arg0;
    sp30 = arg0;
    sp28 = arg0;
    sp38 = (((Rec_func_800244FC_D_8008BA90 *) base_D_8008BA90)->m8);
    listInsertAfter(arg0, &sp38);
    sp20 = sp28;
    (*(u16 *)((s8 *)arg0 + 0x14)) = 0xAU;
    (*(s16 *)((s8 *)arg0 + 0x2A)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x16)) = 0;
    if (D_8008B7A0 != 0)
    {
        var_a2 = 2;
        (*(s16 *)((s8 *)arg0 + 0x18)) = 1;
    }
    else
    {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) - 1);
    }
    temp = var_a2 + 1;
     arg1_late = temp; 
    (*(s16 *)((s8 *)(arg0 + ((s32) (var_a2 <<= 0x10) >> 0xF)) + 0x16)) = 2;
    temp_a1 = playerNameTable[currentPlayer];
    var_a2_2 = arg1_late;
    do { var_v1 = 0; } while (0);
    if ((*(s32 *)((s8 *)temp_a1 + 0x28)) != 0)
    {
        sp38 = (*(u8 *)((s8 *)temp_a1 + 0x18)); var_v1 = sp38 == 1;
    }
    if (var_v1 != 0)
    {
        var_a2_2 = arg1_late + 1;
        (*(s16 *)((s8 *)(arg0 + ((s32) (arg1_late <<= 0x10) >> 0xF)) + 0x16)) = 3;
    }
    else
    {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) - 1);
    }
    var_v1_2 = 0;
    if ((matchState.m14) != 0)
    {
        var_v1_2 = (u32) (matchState.m3C) > 0U;
    }
    if (var_v1_2 != 0)
    {
        temp_v0 = var_a2_2 + 1;
        temp_v1 = var_a2_2 << 0x10;
        var_a2_2 = temp_v0 + 1;
        (*(s16 *)((s8 *)(arg0 + (temp_v1 >> 0xF)) + 0x16)) = 4;
        (*(s16 *)((s8 *)(arg0 + ((s32) (temp_v0 << 0x10) >> 0xF)) + 0x16)) = 5;
    }
    else
    {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) - 2);
    }
    var_a1 = 0;
    var_a2_3 = var_a2_2 + 1;
    var_t0 = 0;
    var_a0 = &playerNames;
    (*(s16 *)((s8 *)(arg0 + ((s32) (var_a2_2 << 0x10) >> 0xF)) + 0x16)) = 6;
for (;;)
{
    if (var_a1 < D_8007DA40)
    {
        if (((*(u8 *)((s8 *)var_a0 + 0x18)) ^ 2) == 0)
        {
            var_a0 += 23;
            var_a1 += 1;
            continue;
        }
        else
        {
            var_t0 = 1;
        }
    }
break;
}
    temp_v0_2 = var_a2_3;
    if (var_t0 != 0)
    {
        var_a2_3 += 1;
        (*(s16 *)((s8 *)(arg0 + ((s32) (temp_v0_2 << 0x10) >> 0xF)) + 0x16)) = 7;
    }
    else
    {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) - 1);
    }
    if (statsEnabled != 0)
    {
        temp_v0_3 = var_a2_3;
        var_a2_3 += 1;
        (*(s16 *)((s8 *)(arg0 + ((s32) (temp_v0_3 << 0x10) >> 0xF)) + 0x16)) = 8;
    }
    else
    {
        (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) - 1);
    }
    do
    {
        (*(s16 *)((s8 *)(arg0 + ((s32) (var_a2_3 << 0x10) >> 0xF)) + 0x16)) = 9;
        temp_v0_4 = (((s16) (*(u16 *)((s8 *)arg0 + 0x14)) + 1) * 0xE) + 0x1A;
        (*(s16 *)((s8 *)arg0 + 0x2C)) = temp_v0_4;
        (*(s16 *)((s8 *)arg0 + 0x2E)) = (s16) (0x78 - ((s32) (temp_v0_4 << 0x10) >> 0x11));
    } while (0);
}
