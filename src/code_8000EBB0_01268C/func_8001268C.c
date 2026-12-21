#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft corrected for the two adjacent globals read by the target */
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

extern int statsEnabled;
extern int currentFrame;
extern char pointsConfigTable[];
extern char matchModeState[];

typedef struct {
    u8 pad_0[0x18];
    s32 field_18;
    u8 pad_1[0xC];
    s32 field_28;
} __repair_view_b3a4;
/* Returns a player's points adjusted by the current match mode's config entry, clamped to 1..5. A total of 5 or more becomes 4, or 5 if the player's byte 0x19 is below 7. */ /* Returns a player's points adjusted by the current match mode's config entry, clamped to 1..5; the result is 5 only when byte 0x19 of the player is at least 7. */ s32 func_8001268C(void *player) {
    __repair_view_b3a4 *__g_D_8008B3A4 = (__repair_view_b3a4 *)&matchModeState;
    s32 adjusted;
    u8 points;

    points = M2C_FIELD(player, u8 *, 0x2E);
    if (__g_D_8008B3A4->field_18 != 0) {
        { char *__fence___base_D_8008B130; { __fence___base_D_8008B130 = pointsConfigTable; } adjusted = points + M2C_FIELD(((__g_D_8008B3A4->field_28 * 0x1C) + __fence___base_D_8008B130), s8 *, 0x14); }
        points = (u8) adjusted;
        if (adjusted <= 0) {
            points = 1;
        } else if (adjusted >= 5) {
            points = 4;
            if ((u8) M2C_FIELD(player, u8 *, 0x19) < 7U) {
                points = 5;
            }
        }
    }
    return points & 0xFF;
}

