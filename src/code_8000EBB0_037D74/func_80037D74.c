#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resetVoices(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 D_8008C924;

/* Forwards to the voice manager reset wrapper (resetVoices) with the address of voice table D_8008C924. */ void func_80037D74(s32 arg0, s32 arg1, s32 arg2) {
    resetVoices(arg0, arg0, (s32) &D_8008C924, arg1, arg2);
}

