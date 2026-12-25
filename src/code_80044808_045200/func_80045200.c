#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008ED30;
extern volatile s32 backdropScrollEnabled;
extern s32 D_8009C77C;
typedef struct { u8 pad[0xC]; u8 r; u8 g; u8 b; } Rec;
extern Rec D_8008F0A8;
extern u8 D_8008F17C[];
s32 queueRecordDraw();
s32 setSpriteMode();

/* Starts the backdrop when the lock flag D_8008ED30 is clear: sets the scroll flag, sets the backdrop colour to (65, 78, 104), and queues its sprite for drawing. */ void func_80045200(s32 unusedArg, s32 scrollEnabled)
{
    if (D_8008ED30 == 0) {
        backdropScrollEnabled = scrollEnabled;
        D_8008F0A8.r = 0x41;
        D_8008F0A8.g = 0x4E;
        D_8008F0A8.b = 0x68;
        setSpriteMode(D_8008F17C, 9);
        queueRecordDraw(D_8008F17C);
        D_8009C77C = 1;
    }
}

