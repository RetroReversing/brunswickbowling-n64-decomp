#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } H;
typedef struct { u8 pad0[8]; s32 f8; } GameState;
typedef struct { u8 pad0[0xA0]; s32 fA0; } Actor;
typedef struct { u8 pad0[0x318]; s16 f318; u8 pad31A[2]; s32 f31C; } HudRec;
typedef struct { s32 f0; u8 f4; u8 f5; } TileRec;
extern s32 activeCameraPtr;
extern u8 D_8008ABE0[];
extern TileRec D_8008BA60;
extern GameState gameState;
extern HudRec hudRec;
extern Actor D_80092484;
extern s32 D_800925F0;
extern Actor D_8009261C;
extern Actor animFileBuf;
void listInsertAfter(void *, s32 *);
void placeCountTile(void *, s32);
void updateOilPatternSprites(s32);
void setRandomSeed(s32);
void setupPins(s16, s32);
void setupLanePins(void *);
void startCameraView(void *, s32, s32);
void smoothBlinkFrames(void);
s32 updateMainFrame(void);
void updatePinPoses(void *, s32);
void copyTileRun(s32, s32, s32, s32, s32, s32);
void toggleScreenSlide(HudRec *);
void wrapMenuCursor(void *, s32, s32);

/* Starts a game session: links the session into the game list, saves and resets the shared actor state, sets up pins and lanes, then runs the frame loop until the session times out. */ void func_80032EC8(u8 *session, s32 **linkPair) {
    H v, x, w, z, y;
    GameState *state;
    s32 listHead;
    s32 savedHudX;
    s32 slideTarget;

    linkPair[0][1] = (s32) linkPair[1];
    linkPair[1][0] = (s32) linkPair[0];
    x.a = (s32) session;
    y.a = (s32) session;
    z.a = (s32) session;
    state = &gameState;
    listHead = (s32) &state->f8;
    listInsertAfter(session, &listHead);
    w.a = z.a;
    v.a = x.a;
    *(s32 ***)(session + 0x14) = linkPair;
    *(s32 *)(session + 0x320) = D_80092484.fA0;
    *(s32 *)(session + 0x324) = animFileBuf.fA0;
    *(s32 *)(session + 0x328) = D_8009261C.fA0;
    D_8009261C.fA0 = 1;
    animFileBuf.fA0 = 1;
    D_80092484.fA0 = 0;
    D_800925F0 = 0;
    *(s32 *)(session + 0x18) = activeCameraPtr;
    savedHudX = hudRec.f318;
    *(s16 *)(session + 0x2F8) = savedHudX;
    hudRec.f318 = -0xA0;
    placeCountTile(D_8008ABE0, -0xA0);
    updateOilPatternSprites(*(s16 *)(session + 0x38A));
    setRandomSeed(*(s16 *)(session + 0x38C));
    setupPins(*(s16 *)(session + 0x38E), 1);
    setupPins(*(s16 *)(session + 0x330), 0);
    setupLanePins(session);
    startCameraView(session, 1, 1);
    smoothBlinkFrames();
    while (updateMainFrame() != 0) {
    }
    *(s16 *)(session + 0x2FA) = 0;
    updatePinPoses(session, 1);
    *(s32 *)(session + 0x30C) = 0x216;
    copyTileRun(D_8008BA60.f0, 0, 5, 0, D_8008BA60.f5, 4);
    *(s32 *)(session + 0x2F4) = 0;
    *(s32 *)(session + 0x2EC) = 0;
    *(s32 *)(session + 0x2F0) = 0;
    slideTarget = hudRec.f31C;
    if (*(s32 *)(session + 0x394) != slideTarget) {
        toggleScreenSlide(&hudRec);
        *(s32 *)(session + 0x32C) = 1;
    } else {
        *(s32 *)(session + 0x32C) = 0;
    }
    wrapMenuCursor(session + 0x302, 2, 2);
}

