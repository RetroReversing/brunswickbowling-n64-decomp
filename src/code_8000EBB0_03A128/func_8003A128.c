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
extern M2C_UNK D_8008CCF0;
extern M2C_UNK D_8008CD30;
extern M2C_UNK D_8008CD70;
extern M2C_UNK D_8008CDB0;
extern M2C_UNK D_8008CDF0;
extern M2C_UNK D_8008CE30;
extern M2C_UNK D_8008CE70;
extern M2C_UNK D_8008CEB0;
extern M2C_UNK blankEntry;
extern M2C_UNK assignControllerText;

/* Sets up the menu's eight text objects and the three text entries that follow them. */ void func_8003A128(void) {
    initTextObject(&currentFont);
    initTextObject(&D_8008CCF0);
    initTextObject(&D_8008CD30);
    initTextObject(&D_8008CD70);
    initTextObject(&D_8008CDB0);
    initTextObject(&D_8008CDF0);
    initTextObject(&D_8008CE30);
    initTextObject(&D_8008CE70);
    initTextHandle(&D_8008CEB0);
    initTextHandle(&blankEntry);
    initTextHandle(&assignControllerText);
}

