#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct { u16 m0; u16 m2; u16 m4; } Stats;
typedef struct { u8 pad0[0x18]; u8 kind; u8 pad19[6]; u8 m1F; u8 m20; u8 pad21[0x33]; Stats stats; } Player;
typedef struct { u8 pad0[0x20]; s16 m20; s16 m22; u8 pad24[2]; s16 m26; s16 m28; s16 m2A; s16 m2C; } Head;
typedef struct { u8 pad0[0x1C]; s32 m1C; } S8E9B0;
typedef struct { u8 pad0[0x7C]; f32 m7C; u8 pad80[0x1C]; s32 m9C; s32 mA0; } Obj3D;
typedef struct {
    u8 pad0[0x8]; Link head; u8 pad10[4];
    s32 m14; s32 m18; s32 m1C; s32 m20; u8 pad24[0x10];
    s32 m34; s32 m38; s32 m3C; s32 m40; s32 m44; s32 m48; s32 m4C;
    u8 pad50[4]; s16 m54; s16 m56; f64 m58; f64 m60; s32 m68;
} Arg;

void listInsertAfter(void *, void **);
void initBlinkObject(void *);
s32 randRange(s32);
void decrementCountDisplay(s32 *);
void advanceCountDisplay(s32 *);
void copyWordsToObject(void *);
void setObjectPos(void *, f32, f32, f32);
void syncEntryTable(void *);
void lookupTablePair(Player *, s32, f64 *, f64 *);
void setCurrentCamera(void *);
void setActiveItem(void *, void *);
void buildPlayerCommentary(void);
void buildTurnStatusMessage(void *);
s16 applyThrowResult();
void prepareRoll(void *);
void computeTallyScore(void *);
void resetCountTileRuns(s32 *);
void loadPlayerAnimSet(void *, s32);
void updateOilPatternSprites(u8);
void emptyVoiceSlotHook(void *);
void playRandomSoundVariant(void *, s32, s32);
extern f64 D_80074470;
extern f64 D_80074478;
extern f64 D_80074480;
extern f64 D_80074488;
extern f64 D_80074490;
extern f64 D_80074498;
extern s32 D_8007D704;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern s32 D_80082418;
extern s32 D_80082488;
extern s32 blinkListHead;
extern s32 D_80082E5C;
extern s32 humanOwner;
extern s32 D_80082ED0;
extern s32 D_800891DC;
extern s32 D_8008920C;
extern char blinkCursor[];
extern s32 D_8008ABE0;
extern s32 D_8008CB50;
extern s32 D_8008F09C[];
extern char emptyRootObject7[];
extern S8E9B0 voiceSlotFlags;
extern Obj3D D_8009261C;
extern Obj3D animFileBuf;

#define HEAD (*(Head *) &blinkListHead)

static inline s32 isKind(Player *p, s32 k) {
    return p->kind == k;
}

static inline s32 isHuman(Player *p) {
    return isKind(p, 2) || isKind(p, 3);
}

/* Starts the current player's turn: resets the turn object, picks the target score
 * (a randomised one for kind-2 players), positions the lane objects, and plays the
 * turn's sound if it is a human player's. */
void func_80017E7C(Arg *turn) {
    Slot slots[5];
    void *headLink;
    f64 lo;
    f64 hi;
    Player *player;
    Stats *stats;
    s16 x;
    s16 y;
    s16 tx;
    s16 ty;
    s16 target;
    s32 bound;
    s32 lower;
    s32 flag;
    s16 on;

    turn->m40 = 1;
    turn->m20 = 0;
    turn->m1C = 0;
    turn->m18 = 0;
    turn->m14 = 0;
    turn->m38 = 0;
    turn->m34 = 0;
    copyWordsToObject(&voiceSlotFlags);
    if (D_8007D704 == 0) {
        voiceSlotFlags.m1C = 1;
    }
    prepareRoll(turn);
    turn->m68 = 0;
    buildTurnStatusMessage(turn);
    buildPlayerCommentary();
    loadPlayerAnimSet(&D_8008CB50, 2);
    loadPlayerAnimSet(&D_8008CB50, 1);
    syncEntryTable(&animFileBuf);
    initBlinkObject(blinkCursor);
    turn->m48 = 1;
    turn->m44 = 0;
    if (D_80082E5C != 0) {
        D_80082E5C = 0;
        slots[1].p = blinkCursor;
        slots[4].p = blinkCursor;
        slots[3].p = blinkCursor;
        headLink = &turn->head;
        listInsertAfter(blinkCursor, &headLink);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
    }
    player = playerEntries[currentPlayer];
    stats = &player->stats;
    x = stats->m2;
    y = player->stats.m0;
    target = stats->m4;
    if (isKind(player, 2)) {
        y = applyThrowResult(turn, 0);
    } else {
        tx = x - (randRange(0x15) - 0xA);
        ty = y - (randRange(0x15) - 0xA);
        lookupTablePair(playerEntries[currentPlayer], D_8008F09C[0] == 0, &lo, &hi);
        lower = (s32) (lo * D_80074470 * D_80074478 + D_80074480);
        x = tx;
        y = ty;
        if (ty < lower) {
            y = lower;
        }
        bound = (s32) (hi * D_80074470 * D_80074478 + D_80074480);
        if (bound < y) {
            y = bound;
        }
        if (tx < 2) {
            x = 2;
        }
        if (x >= 0x19D) {
            x = 0x19C;
        }
        HEAD.m2C = playerEntries[currentPlayer]->m1F;
        HEAD.m2A = playerEntries[currentPlayer]->m20;
    }
    updateOilPatternSprites(playerEntries[currentPlayer]->m1F);
    HEAD.m28 = x;
    HEAD.m26 = y;
    turn->m60 = turn->m58 = (f64) y / D_80074488 * D_80074490;
    on = 1;
    resetCountTileRuns(&D_8008ABE0);
    while (1) {
        if (target == D_8008ABE0) {
            break;
        }
        if (D_8008ABE0 < target) {
            advanceCountDisplay(&D_8008ABE0);
        } else {
            decrementCountDisplay(&D_8008ABE0);
        }
    }
    HEAD.m20 = 0x80;
    HEAD.m22 = 0x80;
    turn->m3C = on;
    D_8009261C.mA0 = 0;
    setObjectPos(&D_8009261C, HEAD.m28, 0.0f, 1680.0f);
    animFileBuf.mA0 = 0;
    setObjectPos(&animFileBuf, HEAD.m26, 0.0f, 0.0f);
    animFileBuf.m7C = turn->m58 * D_80074498;
    animFileBuf.m9C = on;
    turn->m54 = 0;
    turn->m4C = 0;
    if (target != 0) {
        bound = 0;
    }
    turn->m56 = 1;
    if (D_8008F09C[0] != 0) {
        setCurrentCamera(&D_80082488);
    } else {
        setCurrentCamera(&D_80082418);
    }
    computeTallyScore(&D_80082ED0);
    if (isHuman(playerEntries[currentPlayer])) {
        setActiveItem(&blinkListHead, &humanOwner);
    }
    flag = 0;
    if (!isKind(playerEntries[currentPlayer], 2)) {
        u8 soundOn = D_800891DC != 0;
        flag = soundOn;
    }
    if (flag) {
        playRandomSoundVariant(emptyRootObject7, 3, 0xB);
    } else if (D_8008920C != 0) {
        emptyVoiceSlotHook(emptyRootObject7);
    }
}

