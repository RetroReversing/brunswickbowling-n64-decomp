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

s32 setSpriteFlags();
extern s32 currentPlayer;
extern s32 playerNameTable[];

typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8002E428_D_8008C0D0;
extern Rec_func_8002E428_D_8008C0D0 countTileBuf;

/* Places the count tile for the current player, offset from baseX, and sets its visibility. */ void func_8002E428(s32 arg0, s32 baseX) {
    s32 once_0;
    s16 tileX;

    if (M2C_FIELD(playerNameTable[currentPlayer], s32 *, 0x24) != 0) {
        tileX = baseX + 0x2E;
    } else {
        tileX = baseX + 0x31;
    }
join_0:
    countTileBuf.m10 = tileX;
    do { countTileBuf.m12 = 0xBA;
    setSpriteFlags(&countTileBuf, 0x17, M2C_FIELD(playerNameTable[currentPlayer], s32 *, 0x24) == 0);
    do { once_0 = 0; } while (0); } while (0); if (once_0) goto join_0;
}

