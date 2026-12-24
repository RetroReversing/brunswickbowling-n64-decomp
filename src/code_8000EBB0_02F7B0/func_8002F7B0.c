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
void func_8002744C();
void func_80027C44();
void func_800284A8();
s32 isPlayerIdFree();
void drawTextLine();

extern s32 D_80077144;
extern s32 D_80077154;
extern s32 D_8007715C;
extern s32 D_8007716C;
extern s32 D_80082760;
extern s32 D_80085224;
extern s32 matchModeState;
extern s32 D_8008B3D8;
extern s16 D_8008B7A0;
extern s32 assignControllerText;
extern s32 D_800994E0;
extern s32 D_800994E4;

typedef struct { u8 pad[0x44]; s32 mode; } State;
void func_8002F7B0(void *arg0) {
    s32 *s0;
    s32 *s1;
    s32 s2;
    s32 s3;
    s32 var_s0;
    s32 var_a1;
    s32 temp_a0;


    
    switch (*(s32 *)((char *)arg0 + 0x14)) {
    case 0:
        func_8002744C(*(s32 *)((char *)arg0 + 0x1C));
        break;
    case 2:
        func_800284A8(*(s32 *)((char *)arg0 + 0x1C));
        break;
    case 3:
        s0 = (void *)((&D_8008B3D8)); s0 = (void *)((char *)s0 + (s32)((3 - 3)));
        s1 = (s32 *)((char *)s0 - 0x10);
        s3 = s0[1];
        s2 = s1[1];
        if (D_80082760 != 0) {
            s0[1] = D_800994E4;
            s1[1] = D_800994E0;
        }
        func_800284A8(0);
        if (D_80082760 != 0) {
            s0[1] = s3;
            s1[1] = s2;
        }
        break;
    case 1:
        func_80027C44();
        break;
    }

    var_s0 = 0;
    if (D_80085224 == 0) {
        var_a1 = 0;
        if (((State *)&matchModeState)->mode == 9) {
            var_a1 = isPlayerIdFree(&matchModeState) != 0;
        }
        if (var_a1 == 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 != 0) {
        if (D_8008B7A0 != 0) {
            drawTextLine(&assignControllerText, 0, 1, 0x118, 0xD4, &D_80077144);
            drawTextLine(&assignControllerText, 0, 1, 0x1A4, 0xD4, &D_80077154);
        } else {
            drawTextLine(&assignControllerText, 0, 1, 0x140, 0xD4, &D_80077154);
        }
    } else if (D_8008B7A0 != 0) {
        drawTextLine(&assignControllerText, 0, 1, 0x140, 0xD4, &D_80077144);
    }
    temp_a0 = *(s32 *)((char *)arg0 + 0x14);
    if (temp_a0 == 0 || temp_a0 == 2) {
        drawTextLine(&assignControllerText, 0, 0, 0x2D, 0xD4, &D_8007715C);
    }
    drawTextLine(&assignControllerText, 0, 2, 0x253, 0xD4, &D_8007716C);
}

