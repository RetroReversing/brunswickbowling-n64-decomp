#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct PlayerRec PlayerRec;
typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *);
} PtrEntry;
struct PlayerRec {
    u8 pad0[0x18];
    u8 mode;
    u8 pad19[0x2B];
    void *lane;
    s32 f48;
    s32 f4C;
    s32 f50;
    u8 pad54[8];
};
typedef struct { u8 b[0x18]; } FrameRec;
typedef struct { u8 b[0x11C]; } SfxRec;
typedef struct { PtrEntry *vt; u8 b[0xD8]; } PinRec;
extern PlayerRec playerNames[];
extern PlayerRec *playerNameTable[];
extern s32 tallyDisabled;
extern s32 playerPinRecords;
extern s32 D_8007D704;
extern FrameRec D_8008A328[];
extern SfxRec D_8008A3B8[];
extern PinRec D_80089E00[];
void resetFrameRecord(void *);
void initSfxChannels(void *);
void func_80011D9C(PlayerRec *);
void func_80012414(PlayerRec *);

void func_8003051C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    PlayerRec **table = playerNameTable;
    PlayerRec **slot = &table[arg2];
    PlayerRec *p = &playerNames[arg1];
    PinRec *pin;

    *slot = p;
    if (tallyDisabled != 0) {
        p->lane = &D_8008A328[arg2];
        resetFrameRecord(p->lane);
        return;
    }
    if (playerPinRecords != 0) {
        p->lane = &D_8008A3B8[arg2];
        initSfxChannels(p->lane);
        return;
    }
    pin = &D_80089E00[arg2];
    p->lane = pin;
    pin->vt[1].fn((u8 *)pin + pin->vt[1].delta);
    if (D_8007D704 != 0) {
        playerNames[0].f50 = 0;
        playerNames[0].f4C = 0;
        playerNames[0].f48 = 0;
        return;
    }
    if (arg3 != 0 && (p->mode ^ 2) == 0) {
        if (p->f50 != 0) {
            func_80011D9C(p);
        }
        if (p->f48 != 0) {
            func_80012414(p);
        }
    }
}

