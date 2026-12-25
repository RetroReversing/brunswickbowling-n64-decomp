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

s32 updateMainFrame(void); /* matched callee */
M2C_UNK copyOverlayToBackBuffer();                            /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern s32 D_80082D60;
extern s32 altStyleGlyphCount;
extern s32 hudSuppressFlag;
extern s16 D_8009CC3C;
extern s16 D_8009CC4C;
extern s16 D_8009CC4E;
extern s16 D_8009CC50;

/* Finishes one HUD frame: waits until the pending flag clears, resets the scroll/viewport values for the current screen, and marks the frame state as done. */ void func_80042A1C(void *hud) {
    s32 pending;
    s32 temp_v0_2;
    s32 spin;

    if (M2C_FIELD(hud, s32 *, 0x320) != 0) {
        do {
            spin = 0;
            do {
                spin += 1;
                temp_v0_2 = spin < 0xA;
            } while (temp_v0_2 != 0);
            pending = updateMainFrame();
            M2C_FIELD(hud, s32 *, 0x320) = pending;
        } while (pending != 0);
    }
    if (D_80082D60 != 0) {
        D_8009CC4C = 0;
        D_8009CC3C = 0x280;
        D_8009CC4E = 0xC8;
        D_8009CC50 = 0xF0;
        copyOverlayToBackBuffer();
    } else {
        D_8009CC3C = 0x280;
        D_8009CC4E = 0;
        D_8009CC50 = 0xF0;
        D_8009CC4C = M2C_FIELD(hud, u16 *, 0x318) + 0xA0;
    }
    waitFrames(1);
    altStyleGlyphCount = 0xFFFF;
    M2C_FIELD(hud, s32 *, 0x324) = 0;
    hudSuppressFlag = 2;
}

