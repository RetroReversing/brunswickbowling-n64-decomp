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

M2C_UNK drawBlinkingPrompt(M2C_UNK *);                   /* extern */
M2C_UNK stepLaneSprites(M2C_UNK *);                   /* extern */
M2C_UNK drawBowlingHud(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80082E70;
extern M2C_UNK D_80082F50;
extern M2C_UNK hudRec;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800164C8_D_8007D700;
extern Rec_func_800164C8_D_8007D700 promptRec;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
} Rec_func_800164C8_arg0;

/* Per-frame HUD update: redraws the HUD, draws the blinking prompt while one is active and the screen is not an excluded one, and counts down the screen's timer. */ void func_800164C8(void *screen) {
    s32 state;

    stepLaneSprites(&hudRec);
    if (promptRec.m4 != 0) {
        state = (((Rec_func_800164C8_arg0 *) screen)->m14);
        if ((state != &D_80082E70) && (state != &D_80082F50)) {
            drawBlinkingPrompt(&promptRec);
        }
    }
    if ((((Rec_func_800164C8_arg0 *) screen)->m18) != 0) {
        drawBowlingHud(&hudRec);
        (((Rec_func_800164C8_arg0 *) screen)->m18) = (s32) ((((Rec_func_800164C8_arg0 *) screen)->m18) - 1);
    }
}

