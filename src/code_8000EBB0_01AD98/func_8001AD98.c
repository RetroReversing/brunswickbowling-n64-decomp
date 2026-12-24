#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void updateVoiceState();
void replaceVoiceRequest();
u32 randRange();
s32 func_8000FB40();
s32 func_800149E4();
s32 setupObjectFromRecord();
s32 func_80032744();
s32 func_80032870();
extern s32 currentPlayer;
typedef struct { u8 pad[0x18]; u8 unk18; } Player;
extern Player *playerNameTable[];
extern s32 D_80082368[];
extern char blinkListHead[];
extern char D_800827C4[];
extern char D_80082ED0[];
extern s32 menuCursorMode;
extern s32 D_8008996C[];
extern char D_8008B470[];
extern char D_8008C5F8[];
extern s32 D_8008F0A0;
extern s32 D_80092524;
extern s32 D_800925F0;

typedef struct { s32 w[12]; } Block30;
typedef struct { s16 h[0x160]; } Block2C0;
typedef struct {
    u8 pad0[0x1C];
    Block2C0 unk1C;
    u8 pad2DC[0x54];
    s16 unk330;
    u8 pad332[6];
    Block30 unk338;
    Block30 unk368;
} Obj;
typedef struct { u8 pad[0x2E]; Block2C0 unk2E; } Src;

static __inline__ int isValue(s32 v, s32 k) { return v == k; }
void func_8001AD98(s32 *arg0) {

    arg0[7] = 0;
    arg0[6] = 0;
    arg0[5] = 0;
    arg0[17] = 1;
    arg0[15] = 0;
    arg0[18] = 0;
    ((Obj *)D_8008B470)->unk330 = 0;
    ((Obj *)D_8008B470)->unk368 = ((Obj *)D_8008B470)->unk338;
    ((Obj *)D_8008B470)->unk1C = ((Src *)blinkListHead)->unk2E;
    D_8008996C[0] = 0;
    if (isValue(playerNameTable[currentPlayer]->unk18, 1)) {
        setupObjectFromRecord(D_8008B470, D_800827C4, 1);
    } else {
        func_80032744(D_8008B470, 0, 1);
    }
    func_8000FB40();
    D_8008F0A0 = 1;
    D_80092524 = 0;
    D_800925F0 = 0;
    replaceVoiceRequest(arg0, (s32) &D_8008C5F8);
    updateVoiceState(D_80082ED0);
    func_80032870(D_8008B470);
    if (isValue(menuCursorMode, 1)) {
        func_800149E4(D_80082368[randRange(2)]);
    } else if (isValue(menuCursorMode, 2)) {
        func_800149E4(D_80082368[randRange(2) + 2]);
    } else {
        func_800149E4(D_80082368[randRange(4)]);
    }
}

