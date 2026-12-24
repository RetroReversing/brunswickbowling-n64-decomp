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

void formatOrdinal(char *, s32); /* matched callee */
M2C_UNK func_80024124();                            /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK sprintfToBuffer(M2C_UNK *, M2C_UNK *, s8 *, s8 *); /* extern */
extern M2C_UNK D_80076918;
extern s32 currentPlayer;
extern s32 playerNameTable[];
extern s32 D_80082760;
extern M2C_UNK assignControllerText;

typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_8002BA18_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002BA18_D_8008B3C8;
extern Rec_func_8002BA18_D_8008B3C8 D_8008B3C8;

void func_8002BA18(void *arg0) {
    u8 sp18[0x40];
    u8 sp58[0x10];
    u8 sp68[0x18];
    M2C_UNK *temp_v1;
    s32 temp_s0;
    s32 var_v1;

    func_80024124();
    var_v1 = 0;
    if (D_80082760 != 0) {
        var_v1 = (((Rec_func_8002BA18_arg0 *) arg0)->m18) == 0;
    }
    if (var_v1 != 0) {
        temp_s0 = D_8008B3C8.m4;
        temp_v1 = *(s32 *)((temp_s0 * 4) + D_8008B3C8.mC);
        *(M2C_UNK **)(sp68 + 0x10) = temp_v1;
        drawTextLine(&assignControllerText, 7, 1, 0x19F, 0x83, *(M2C_UNK **)(sp68 + 0x10));
        formatOrdinal(sp58, temp_s0 + 1);
        formatOrdinal(sp68, (M2C_FIELD(playerNameTable[currentPlayer], s8 *, 0x2F) + 1) % 100000);
        sprintfToBuffer(sp18, &D_80076918, sp58, sp68);
        drawTextLine(&assignControllerText, 7, 1, 0x19F, 0x8E, sp18);
    }
}

