#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 pad; s32 (*fn)(); } VEntry;
typedef struct { VEntry e[9]; } VTable;
typedef struct { VTable *vt; } Obj;
typedef struct { u8 pad0[0x44]; Obj *obj; } Player;
typedef struct { u8 pad0[0x35C]; s16 unk35C; u16 unk35E; } S8B470;
typedef struct { u8 pad0[0x5AE]; u16 unk5AE; } Blink;
typedef struct { u8 pad0[0x68]; s32 unk68; } Arg;
s32 setupPins(s16, s32);
void setRandomSeed(s16);
s32 randRange(s32);
s32 pinEntryBlocksTally(s32);
void setupLanePins(void *);
extern s32 currentPlayer;
extern Player *playerEntries[];
extern s32 blinkListHead;
extern S8B470 D_8008B470;

#define VCALL0(o, i) ((o)->vt->e[i].fn((s8 *)(o) + (o)->vt->e[i].delta))

/* Starts a roll for the current player: records the ball id and, on the first call, sets up the pins (reseeding the pin layout when pins remain) and the lane pins. */ void func_80017D3C(Arg *roll) {
    Blink *blink;
    u16 ballId;
    Obj *obj;
    Obj *obj2;
    s32 pinsLeft;
    s32 seedHi;

    obj = playerEntries[currentPlayer]->obj;
    ballId = VCALL0(obj, 3);
    blink = (Blink *)&blinkListHead;
    blink->unk5AE = ballId;
    if (roll->unk68 == 0) {
        roll->unk68 = 1;
        obj = playerEntries[currentPlayer]->obj;
        pinsLeft = VCALL0(obj, 7);
        obj2 = playerEntries[currentPlayer]->obj;
        pinsLeft = pinEntryBlocksTally(obj2->vt->e[8].fn((s8 *)obj2 + obj2->vt->e[8].delta, pinsLeft - 1));
        if (pinsLeft != 0) {
            s16 seed;
            D_8008B470.unk35E = blink->unk5AE;
            seedHi = randRange(0x40);
            seed = (seedHi << 8) + randRange(0x100);
            setRandomSeed(seed);
            D_8008B470.unk35C = seed;
        }
        setupPins(blink->unk5AE, pinsLeft);
        setupLanePins(&D_8008B470);
    }
}

