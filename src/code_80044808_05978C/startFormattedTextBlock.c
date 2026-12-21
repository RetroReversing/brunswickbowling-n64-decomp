#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in startFormattedText (matched), with its names changed by decompdecomp */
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

M2C_UNK beginTextBuffer(M2C_UNK);                     /* extern */
s32 vformatToBuffer(M2C_UNK *, s32, s32 *);           /* extern */
extern s32 textCharsLeft;
extern s32 textBufMode;
extern M2C_UNK *textBufWritePtr;
extern M2C_UNK *textBufSource;

/* Formats a printf-style string into a local 128-byte buffer and starts a text block from it. */ s32 startFormattedTextBlock(s32 fmt, ...) {
    char *__repair_ap;
    char textBuf[0x80];
    s32 written;

    textCharsLeft = 0x80;
    textBufMode = 2;
    textBufSource = textBuf;
    textBufWritePtr = textBuf;
    __repair_ap = (char *) __builtin_next_arg(fmt);
    written = vformatToBuffer(textBuf, fmt, __repair_ap);
    beginTextBuffer(0);
    return written;
}

