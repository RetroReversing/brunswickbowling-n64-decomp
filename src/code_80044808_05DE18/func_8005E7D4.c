#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void (*actorCommandCallback)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For type-2 actors it calls actorCommandCallback with the actor's id and the command. Returns the advanced cursor. */
u8 *func_8005E7D4(s32 *actorData, u8 *cursor) {
    u8 cmd = *cursor++;
    if (*cursor++ & 0x80) {
        cursor++;
    }
    if ((actorData[0] & 3) == 2) {
        if (actorCommandCallback != 0) {
            actorCommandCallback(actorData[0x11], cmd);
        }
    }
    return cursor;
}
