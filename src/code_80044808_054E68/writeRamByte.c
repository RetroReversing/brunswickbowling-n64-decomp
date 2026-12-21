#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Writes the low byte of value at addr into the 32-bit big-endian word that contains it. */
void writeRamByte(s32 addr, s32 value) {
    s32 wordAddr;
    s32 shift;

    shift = (~addr & 3) * 8;
    wordAddr = addr & ~3;
    *(s32 *)wordAddr = (s32) ((*(s32 *)wordAddr & ~(0xFF << shift)) | ((value & 0xFF) << shift));
}

