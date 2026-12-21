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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_800149E4();
s32 resetVoiceSlot();
s32 resetScoreState();
s32 func_8004005C();
s32 func_800424D4();
s32 flashRecordFlag();
s32 resetSoundState();
extern s32 D_800825D8;
extern s32 voiceSlotBase;
extern s32 D_8008E9B0;
extern s32 pfsOpState;
extern s32 hudRec;
extern s32 emptyRootObject7;
extern s32 D_80095CF0;
extern u16 D_8009CE10[];

/* Resets the HUD, voice, score, save and menu subsystems to their idle state, and clears the state's +0x14 field. */ void func_800341B0(void *state) {
    (*(s32 *)((s8 *)state + 0x14)) = 0;
    func_800424D4(&hudRec);
    flashRecordFlag(&hudRec, 2);
    resetVoiceSlot(&voiceSlotBase);
    resetScoreState(&D_8008E9B0);
    resetSoundState(&emptyRootObject7);
    func_8004005C(&pfsOpState);
    func_800149E4(&D_800825D8);
    D_8009CE10[0x38] = (u16)(D_8009CE10[0x38] & 0xBFFF);
    D_80095CF0 = 0;
}

