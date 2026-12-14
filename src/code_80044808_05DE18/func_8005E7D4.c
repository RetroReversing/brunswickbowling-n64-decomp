#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to stepActorScriptCmd in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #98784249637 in project #23; rechecked locally. */
/* adapted from similar verified C in readActorScriptCmd in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern void (*D_800A5A90)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls D_800A5A90 with the actor's id and the command. Returns the advanced cursor. */
/* Steps a script cursor past one actor command (and its operand bytes); for type-2 actors it calls D_800A5A90 with the actor id and command. */ u8 *func_8005E7D4(s32 *actorData, u8 *cursor) {
    u8 cmd = *cursor++;
    if (*cursor++ & 0x80) {
        cursor++;
    }
    if ((actorData[0] & 3) == 2) {
        if (D_800A5A90 != 0) {
            D_800A5A90(actorData[0x11], cmd);
        }
    }
    return cursor;
}
