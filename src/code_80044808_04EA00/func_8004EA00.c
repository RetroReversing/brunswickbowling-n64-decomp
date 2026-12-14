#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8004EA00(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4)
{
    u16 c;
    c = (arg4 & 1) | (((arg3 >> 2) & 0x3E) | ((((s8)arg1 << 8) & ~0x7FF) | ((arg2 << 3) & 0x7C0)));
    *(s64 *)((char *)arg0 + 0x98) = (s32)((c << 16) | c);
}

