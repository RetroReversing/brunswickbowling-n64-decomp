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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

void blinkListProcess();
void armBlinkSprite();
s32 startVoiceRequest();
s32 updateOilPatternSprites();
extern s32 currentPlayer;
extern char blinkSprite[];
extern char ballVoiceRequest[];

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    char pad24[0x10];
    s32 m34;
    s32 m38;
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    s32 m48;
} Rec_func_800183C4_arg0;
typedef struct {
    char pad0[0x1F];
    u8 m1F;
    u8 m20;
} Rec_func_800183C4_temp_a1;
typedef struct {
    char pad0[0x2A];
    s16 m2A;
    s16 m2C;
} Rec_func_800183C4_D_800827A4;
extern Rec_func_800183C4_D_800827A4 blinkListHead;

typedef struct {
    s32 m0;
} IndexedRow;
extern IndexedRow playerEntries[];

/* Handles a name-entry message (0x200-0x208) for the player's entry: records button presses, cycles the selected letter on 0x206/0x207, and on 0x208 confirms the name. Returns 0 when the letter or name is committed, otherwise 1. */ /* Handles a name-entry message (0x200-0x208) for the player's entry: records button presses, cycles the selected letter on 0x206/0x207, and on 0x208 confirms the name. Returns 1 when the message is not consumed. */ s32 func_800183C4(void *entry, s32 playerMsgId, s32 arg2, s32 msgId) {
    s32 var_v1;
    s32 temp_a0;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_a1;
    s32 playerSlot;

    playerSlot = playerMsgId & 0xFF;
    if (playerSlot == M2C_FIELD(playerEntries[currentPlayer].m0, u8 *, 0x2C)) {
        if ((((Rec_func_800183C4_arg0 *) entry)->m44) == 0) {
            switch (msgId) {
            case 0x202:
                if ((((Rec_func_800183C4_arg0 *) entry)->m14) == 0) {
                    (((Rec_func_800183C4_arg0 *) entry)->m14) = 1;
                    return 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 1;
            case 0x203:
                if ((((Rec_func_800183C4_arg0 *) entry)->m18) == 0) {
                    (((Rec_func_800183C4_arg0 *) entry)->m18) = 1;
                    return 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 1;
            case 0x204:
                if ((((Rec_func_800183C4_arg0 *) entry)->m1C) == 0) {
                    (((Rec_func_800183C4_arg0 *) entry)->m1C) = 1;
                    return 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 1;
            case 0x205:
                if ((((Rec_func_800183C4_arg0 *) entry)->m20) == 0) {
                    (((Rec_func_800183C4_arg0 *) entry)->m20) = 1;
                    return 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 1;
            case 0x200:
                (((Rec_func_800183C4_arg0 *) entry)->m34) = 1;
                return 1;
            case 0x201:
                (((Rec_func_800183C4_arg0 *) entry)->m38) = 1;
                return 1;
            case 0x206:
            case 0x207:
                temp_a1 = playerEntries[currentPlayer].m0;
                { void *m = temp_a1;
                temp_v1 = (((Rec_func_800183C4_temp_a1 *) m)->m20);
                if (msgId == 0x206) {
                  s32 var_v1_1;
                    var_v1_1 = temp_v1 + 1;
                  temp_a0 = var_v1_1 % 6;
                } else {
                  s32 var_v1_2;
                    var_v1_2 = temp_v1 + 5;
                  temp_a0 = var_v1_2 % 6;
                }
                
                (((Rec_func_800183C4_temp_a1 *) m)->m1F) = temp_a0;
                }
                (((Rec_func_800183C4_temp_a1 *) temp_a1)->m20) = temp_a0;
                temp_v0 = M2C_FIELD(playerEntries[currentPlayer].m0, u8 *, 0x20);
                blinkListHead.m2C = (s16) temp_v0;
                blinkListHead.m2A = (s16) temp_v0;
                (((Rec_func_800183C4_arg0 *) entry)->m3C) = 1;
                blinkListProcess(&blinkListHead);
                updateOilPatternSprites(M2C_FIELD(playerEntries[currentPlayer].m0, u8 *, 0x1F));
                startVoiceRequest(ballVoiceRequest, 0);
                return 0;
            case 0x208:
                armBlinkSprite(blinkSprite);
                (((Rec_func_800183C4_arg0 *) entry)->m48) = 1;
                (((Rec_func_800183C4_arg0 *) entry)->m44) = 1;
                return 0;
            }
        } else {
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 1;
        }
    } else {
        return 1;
    }
    return 1;
}

