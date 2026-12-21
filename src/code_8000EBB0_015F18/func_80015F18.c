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

M2C_UNK strcpy(void *, M2C_UNK);             /* extern */
extern M2C_UNK textObjectVtable;
extern M2C_UNK assignControllerText;

/* Sets up a text box: vtable, completion callback (defaults to assignControllerText), width and height, and copies in its text. */ void *func_80015F18(void *box, s32 width, s16 height, M2C_UNK text, M2C_UNK *callback) {
    M2C_FIELD(box, M2C_UNK **, 0) = &textObjectVtable;
    if (callback == NULL) {
        M2C_FIELD(box, M2C_UNK **, 4) = &assignControllerText;
    } else {
        M2C_FIELD(box, M2C_UNK **, 4) = callback;
    }
    M2C_FIELD(box, s16 *, 0x108) = (s16) (width + 0x14);
    M2C_FIELD(box, s16 *, 0x10A) = height;
    strcpy(box + 8, text);
    return box;
}

