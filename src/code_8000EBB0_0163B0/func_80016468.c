#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 pinScoringResetFlag;
extern char pendingVoice[];
s32 buildGameMenu();
typedef struct { u8 pad[0x1E]; u8 m1E; } O;

/* When the pin scoring reset flag is set and the key is 0x209 with a matching entry character, stores the character in pendingVoice and opens the game menu. Returns 0 if handled, else 1. */ s32 func_80016468(O *entry, char keyChar, s32 unusedArg, s32 keyCode) {
    if (pinScoringResetFlag == 1 && keyCode == 0x209 && (entry->m1E == 0 || keyChar == entry->m1E)) {
        pendingVoice[0x30] = keyChar;
        buildGameMenu(pendingVoice, 0);
        return 0;
    }
    return 1;
}

