#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 sprintfToBuffer();
extern s32 evenString;
extern s32 signedDiffFormat;

/**
 * Rename sign local.
 */
void func_8002D4C0(s32 rack, s16 diff) {
    s32 signChar;
    s32 *format;
    s32 text;
    if (diff == 0) {
        sprintfToBuffer(rack + 0xD6, &evenString);
        return;
    }
    text = rack + 0xD6;
    signChar = 0x20;
    format = &signedDiffFormat;
    if (diff > 0) {
        signChar = 0x2B;
    }
    sprintfToBuffer(text, format, signChar, diff);
}

