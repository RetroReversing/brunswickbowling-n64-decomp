#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 pfsNoPackText;

/* Returns the controller pak entry for index (-1 means the current entry at +0x8C); returns pfsNoPackText when no pack is selected. */ s32 *func_80041730(void *pfsState, s32 index)
{
    s32 offset;

    if (index == -1) {
        s32 curIndex = *(s32 *)((char *)pfsState + 0x8C);
        if (curIndex == index) {
            return &pfsNoPackText;
        }
        index = curIndex;
    }
    offset = index * 2;
    return (s32 *)((char *)pfsState + (((offset + index) * 8) + 0xC));
}
