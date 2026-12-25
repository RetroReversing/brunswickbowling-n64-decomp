#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 unkC[5];
    s32 unk20;
    s32 unk24;
    s32 unk28[2];
    s32 unk30;
} Rec8AB10;

typedef struct Obj {
    struct Vt *vt;
    char pad4[0x114];
    s32 unk118;
} Obj;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Ret;

typedef struct {
    s16 delta;
    s16 index;
    Ret *(*func)(void *, s32);
} VtEntry;

struct Vt {
    VtEntry e[9];
};

typedef struct {
    char pad0[0x44];
    Obj *obj;
} Entry;

typedef struct {
    char pad0[0x14];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} Arg;

extern Rec8AB10 playerPinRecords;
extern Entry *playerEntries[];
extern s32 currentPlayer;
extern s32 D_80092788[];
extern s16 D_80082D52;
extern s32 D_80082EF0;
extern s32 tallyDisabled;
extern s32 rollTallyPending;
extern s32 lastVoiceId;
extern char D_800823A8[];
extern char D_800824F8[];
extern char blinkListHead[];
extern char D_8008CB50[];
extern char animFileBuf[];

s32 randRange(s32);
void scoreSplitLeave(Arg *, s32);
void showSkinsMessage(void);
s32 nextTurnWraps(Rec8AB10 *, s32);
void loadPlayerAnimSet(void *, s32);
void syncEntryTable(void *);
void getSubObjectBytes(void *, u8 *, u8 *);
void setCurrentCamera(void *);
void advanceTurnState(void *);

/* Picks the announcer cue for the current pinfall (cue->unk1A: 1 normal, 2/3 strike-style,
   -1/-2 gutter-style, 0 none), queues the matching voice line, and plays it. */
void func_8001A4D0(Arg *cue) {
    u8 hasVoice;
    u8 voiceId;
    s32 coinFlip;
    s32 highScore;
    s32 lastTurn;
    s32 hasCarry;
    s32 hasCarryElse;
    Obj *curObj;
    s32 choice;

    coinFlip = randRange(2);
    scoreSplitLeave(cue, D_80082D52);
    if (playerPinRecords.count != 0) {
        showSkinsMessage();
    }
    cue->unk1A = D_80092788[0] = 0;
    if (playerPinRecords.count != 0) {
        lastTurn = 0;
        curObj = playerEntries[currentPlayer]->obj;
        if (nextTurnWraps(&playerPinRecords, currentPlayer) != 0 || playerPinRecords.unk30 == 2) {
            lastTurn = 1;
        }
        if (lastTurn != 0) {
            if (curObj->unk118 != 0) {
                highScore = 0;
                if (playerPinRecords.unk24 > 0x124F8 || playerPinRecords.unk20 >= 7) {
                    highScore = 1;
                }
                cue->unk1A = highScore ? randRange(2) + 2 : 1;
            } else {
                cue->unk1A = -1;
            }
        } else if (curObj->unk118 != 0) {
            hasCarry = 0;
            if (playerPinRecords.unk4 != 0 || playerPinRecords.unk8 != 0) {
                hasCarry = 1;
            }
            cue->unk1A = hasCarry == 0 ? randRange(3) >= 2 : 1;
        } else {
            hasCarryElse = 0;
            if (playerPinRecords.unk4 != 0 || playerPinRecords.unk8 != 0) {
                hasCarryElse = 1;
            }
            if (hasCarryElse == 0) {
                cue->unk1A = randRange(3) >= 2 ? -1 : 0;
            } else {
                cue->unk1A = -1;
            }
        }
    } else if (tallyDisabled == 0) {
        if (cue->unk18 > 0) {
            if (cue->unk14 < 0 && cue->unk16 == 0) {
                cue->unk1A = 0;
            } else if (cue->unk14 < 2 && cue->unk16 == 0) {
                if (coinFlip != 0 && rollTallyPending != 0) {
                    cue->unk1A = 1;
                }
            } else if (cue->unk14 < 3 && cue->unk16 == 1) {
                cue->unk1A = 1;
            } else if (cue->unk16 == 2 || cue->unk14 >= 3) {
                cue->unk1A = 2;
            }
            if (cue->unk1A < 3) {
                Obj *obj = playerEntries[currentPlayer]->obj;
                VtEntry *ve = &obj->vt->e[8];
                if (ve->func((char *) obj + ve->delta, -1)->unk4 == 0x12C) {
                    cue->unk1A = 3;
                }
                if (cue->unk1A < 3 && cue->unk16 == 3) {
                    cue->unk1A = 3;
                }
            }
        } else if (cue->unk18 == -2) {
            if (cue->unk16 != 0) {
                cue->unk1A = -2;
            } else {
                cue->unk1A = -1;
            }
        } else {
            cue->unk1A = cue->unk18;
        }
    }
    if (cue->unk1A != 0) {
        switch (cue->unk1A) {
        case 1:
            choice = randRange(5);
            if (choice == D_80082EF0) {
                choice = (choice + 1) % 5;
            }
            loadPlayerAnimSet(D_8008CB50, choice + 3);
            D_80082EF0 = choice;
            break;
        case 2:
            loadPlayerAnimSet(D_8008CB50, 8);
            break;
        case 3:
            loadPlayerAnimSet(D_8008CB50, 9);
            break;
        case -1:
            loadPlayerAnimSet(D_8008CB50, randRange(2) + 0xA);
            break;
        case -2:
            loadPlayerAnimSet(D_8008CB50, 0xC);
            break;
        }
        syncEntryTable(animFileBuf);
        cue->unk1C = 1;
    }
    if (cue->unk1A != 0) {
        getSubObjectBytes(animFileBuf, &hasVoice, &voiceId);
        if (hasVoice != 0) {
            lastVoiceId = voiceId;
            setCurrentCamera(D_800823A8);
        } else {
            setCurrentCamera(D_800824F8);
        }
    } else {
        advanceTurnState(blinkListHead);
    }
}

