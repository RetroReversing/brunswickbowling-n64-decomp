#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern int oilPatternIndex;
typedef struct { s32 w[0x1C4 / 4]; } Rec1C4;
typedef struct { s32 w[0x5C / 4]; } Rec5C;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Rec1C4 a;
    Rec5C b;
} Obj;
s32 resetMatchState();
s32 initScoreScreen();
s32 randRange(s32);
s32 enterIdleMatchState();
extern s32 playerRecCount;
extern Rec1C4 playerRecs;
extern Rec5C playerNames;
extern char gameState[];
typedef struct { s32 unk0; s32 unk4; } Pair;
extern Pair D_8008B3D8;

/* Resets a pooled player slot: snapshots the player records and names if a save is pending, rolls a new random seed, then resets match state. */ void func_80011150(Obj *slot, s32 arg1) {
    if (playerRecCount > 0) {
        slot->unk10 = playerRecCount;
        slot->a = playerRecs;
        slot->b = playerNames;
        playerRecCount = 0;
    } else {
        slot->unk10 = -1;
    }
    slot->unk14 = D_8008B3D8.unk4;
    D_8008B3D8.unk4 = randRange(0xF);
    slot->unk4 = 1;
    slot->unk0 = 0;
    slot->unk8 = 0;
    resetMatchState();
    initScoreScreen(0);
    enterIdleMatchState(gameState);
}

