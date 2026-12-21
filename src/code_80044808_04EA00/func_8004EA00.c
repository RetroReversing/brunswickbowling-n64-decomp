#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/**
 * Pack RGBA5551 fill colour.
 */
void func_8004EA00(void *target, s32 red, s32 green, u32 blue, s32 alpha)
{
    u16 color;
    color = (alpha & 1) | (((blue >> 2) & 0x3E) | ((((s8)red << 8) & ~0x7FF) | ((green << 3) & 0x7C0)));
    *(s64 *)((char *)target + 0x98) = (s32)((color << 16) | color);
}

