#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to beginTextBuffer in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
s32 findStringLastChar(u8 *);
s32 putTextChar(s32);
extern s32 textCharsLeft;
extern s32 textBufMode;
extern u8 *textBufWritePtr;
extern u8 *textBufSource;
/* Clears the text buffer, feeds the staged source string through it (per character unless textBufMode is 2), then appends one character. */ /* Resets the text buffer, feeds the staged string through it (per character unless mode is 2), then appends one character. */ void beginTextBuffer(u8 ch) {
    char *srcChar;
    *textBufWritePtr = 0;
    if (textBufMode == 2) {
        textBufWritePtr = textBufSource;
        findStringLastChar(textBufSource);
    } else {
        textBufWritePtr = textBufSource;
        for (srcChar = textBufSource; *srcChar != 0; ) { putTextChar(*srcChar++); }
    }
    textCharsLeft = 0x7F;
    *textBufWritePtr++ = ch;
}

