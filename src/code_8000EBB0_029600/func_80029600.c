#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Draws the "Practice Setup" header: the HUD box and title, then the record
 * for the stats or default panel, with its position set. */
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

void drawHudHeaderBars(s32, s32);
void queueRecordDraw(s32);
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *);
M2C_UNK drawHudRec(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK practiceSetupTitle;
extern s32 statsEnabled;
extern M2C_UNK D_8008C250;
extern M2C_UNK D_8008C2D0;
extern s32 hudSuppressFlag;
extern M2C_UNK hudRec;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80029600_D_8008CEEC;
extern Rec_func_80029600_D_8008CEEC blankTextImg;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80029600_var_a0;

void func_80029600(void) {
    M2C_UNK *statsRec;
    s32 savedFlag;

    savedFlag = hudSuppressFlag;
    drawHudHeaderBars(1, 0xD);
    drawHudHeaderBars(0, 0x38);
    drawHudRec(&hudRec, 0, 0x11, 0, 0x280, 0x27, 0x20, 0x20, 0x40, 0, 0);
    hudSuppressFlag = 0;
    drawTextLine(&blankTextImg, 0, 1, 0x140, (s32) (s16) (0x24 - ((s32) blankTextImg.m8 >> 1)), &practiceSetupTitle);
    hudSuppressFlag = savedFlag;
    if (statsEnabled != 0) {
        statsRec = &D_8008C250;
    } else {
        statsRec = &D_8008C2D0;
    }
    (((Rec_func_80029600_var_a0 *) statsRec)->m10) = 0x2D;
    (((Rec_func_80029600_var_a0 *) statsRec)->m12) = 0xB;
    queueRecordDraw((s32) statsRec);
}

