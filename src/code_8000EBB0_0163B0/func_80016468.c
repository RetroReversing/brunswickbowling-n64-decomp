#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 pinScoringResetFlag;
extern char pendingVoice[];
s32 func_800244FC();
typedef struct { u8 pad[0x1E]; u8 m1E; } O;

s32 func_80016468(O *o, char ch, s32 a2, s32 key) {
    if (pinScoringResetFlag == 1 && key == 0x209 && (o->m1E == 0 || ch == o->m1E)) {
        pendingVoice[0x30] = ch;
        func_800244FC(pendingVoice, 0);
        return 0;
    }
    return 1;
}

