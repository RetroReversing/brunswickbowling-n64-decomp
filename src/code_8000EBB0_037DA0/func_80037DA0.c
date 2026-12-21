#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 resetVoices(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 D_8008C9A8;

/* Queues a voice request for a voice slot pair, using the shared request table. */ void func_80037DA0(s32 voiceSlot, s32 request, s32 flags) {
    resetVoices(voiceSlot, voiceSlot + 2, (s32) &D_8008C9A8, request, flags);
}

