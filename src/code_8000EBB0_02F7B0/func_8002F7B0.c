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
void drawRoundScoreboard();
void drawMatchBracket();
void drawFinalStandingsScreen();
s32 isPlayerIdFree();
void drawTextLine();

extern s32 D_80077144;
extern s32 D_80077154;
extern s32 D_8007715C;
extern s32 D_8007716C;
extern s32 D_80082760;
extern s32 saveBlocked;
extern s32 matchModeState;
extern s32 D_8008B3D8;
extern s16 voiceMenuEnabled;
extern s32 assignControllerText;
extern s32 D_800994E0;
extern s32 D_800994E4;

typedef struct { u8 pad[0x44]; s32 mode; } State;

/* Draws the post-game menu for the current mode: runs the mode's handler, then draws the save, view replay, more stats and continue options. */
void func_8002F7B0(void *menu) {
    s32 *slotA;
    s32 *slotB;
    s32 savedB;
    s32 savedA;
    s32 showSave;
    s32 slotFree;
    s32 temp_a0;

    switch (*(s32 *)((char *)menu + 0x14)) {
    case 0:
        drawRoundScoreboard(*(s32 *)((char *)menu + 0x1C));
        break;
    case 2:
        drawFinalStandingsScreen(*(s32 *)((char *)menu + 0x1C));
        break;
    case 3:
        slotA = (void *)((&D_8008B3D8)); slotA = (void *)((char *)slotA + (s32)((3 - 3)));
        slotB = (s32 *)((char *)slotA - 0x10);
        savedA = slotA[1];
        savedB = slotB[1];
        if (D_80082760 != 0) {
            slotA[1] = D_800994E4;
            slotB[1] = D_800994E0;
        }
        drawFinalStandingsScreen(0);
        if (D_80082760 != 0) {
            slotA[1] = savedA;
            slotB[1] = savedB;
        }
        break;
    case 1:
        drawMatchBracket();
        break;
    }

    showSave = 0;
    if (saveBlocked == 0) {
        slotFree = 0;
        if (((State *)&matchModeState)->mode == 9) {
            slotFree = isPlayerIdFree(&matchModeState) != 0;
        }
        if (slotFree == 0) {
            showSave = 1;
        }
    }
    if (showSave != 0) {
        if (voiceMenuEnabled != 0) {
            drawTextLine(&assignControllerText, 0, 1, 0x118, 0xD4, &D_80077144);
            drawTextLine(&assignControllerText, 0, 1, 0x1A4, 0xD4, &D_80077154);
        } else {
            drawTextLine(&assignControllerText, 0, 1, 0x140, 0xD4, &D_80077154);
        }
    } else if (voiceMenuEnabled != 0) {
        drawTextLine(&assignControllerText, 0, 1, 0x140, 0xD4, &D_80077144);
    }
    temp_a0 = *(s32 *)((char *)menu + 0x14);
    if (temp_a0 == 0 || temp_a0 == 2) {
        drawTextLine(&assignControllerText, 0, 0, 0x2D, 0xD4, &D_8007715C);
    }
    drawTextLine(&assignControllerText, 0, 2, 0x253, 0xD4, &D_8007716C);
}
