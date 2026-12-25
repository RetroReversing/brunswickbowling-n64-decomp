#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK initTextObject(M2C_UNK *);                   /* extern */
M2C_UNK initTextHandle(M2C_UNK *);                   /* extern */
extern M2C_UNK currentFont;
extern M2C_UNK textSlot5;
extern M2C_UNK textSlot6;
extern M2C_UNK textSlot1;
extern M2C_UNK textSlot4;
extern M2C_UNK textSlot2;
extern M2C_UNK textSlot3;
extern M2C_UNK textSlot7;
extern M2C_UNK panelFont;
extern M2C_UNK blankTextImg;
extern M2C_UNK assignControllerText;

/* Sets up the menu's eight text objects and the three text entries that follow them. */ void func_8003A128(void) {
    initTextObject(&currentFont);
    initTextObject(&textSlot5);
    initTextObject(&textSlot6);
    initTextObject(&textSlot1);
    initTextObject(&textSlot4);
    initTextObject(&textSlot2);
    initTextObject(&textSlot3);
    initTextObject(&textSlot7);
    initTextHandle(&panelFont);
    initTextHandle(&blankTextImg);
    initTextHandle(&assignControllerText);
}

