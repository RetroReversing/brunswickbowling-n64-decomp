#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad0[0x10]; s16 x; s16 y; char pad14[2]; u16 width; u16 height; } Sprite;
typedef struct { char pad0[4]; s16 x; char pad6[2]; s16 y; } DrawBox;
typedef struct { char pad0[0x318]; s16 x; } Screen;
typedef struct { char pad0[0x1F]; u8 ball; char pad20[4]; s32 lefty; } Player;
typedef struct { f64 x; f64 y; f64 z; char pad18[0x30]; } Pin;
typedef struct { char pad0[0x2FE]; s16 frames; } Trail;

void queueRecordDraw(Sprite *);
f64 getIndexedThreshold(Player *);
void drawTextLine(void *, u32, s32, s16, s32, char *);
void drawHudRec();
void queueDrawRec(DrawBox *, s32);
extern u16 D_8007B214;
extern u16 blinkFrameIndices[];
extern Pin *workBuffer;
typedef struct { char *name; char pad4[0x1C]; } BallName;
extern BallName D_8007D940[];
extern s32 currentPlayer;
extern Player *playerEntries[];
extern Sprite countTileBuf;
extern char assignControllerText[];
extern s32 D_8008ED40;
extern s32 D_8008ED84;
extern u16 D_8008F1D4[];
extern u16 D_8008F1E8[];
extern DrawBox D_8008F210, D_8008F1FC;
extern Sprite D_8008C510, D_8008C550, D_8008C310, D_8008C490, D_8008C4D0, D_8008C410;
extern Sprite D_8008C350, D_8008C450, D_8008C390, D_8008C3D0;
extern Trail D_8008B470;
extern f64 D_800798C0, D_800798C8, D_800798D0, D_800798D8, D_800798E0, D_800798E8, D_800798F0;

static inline void drawAt(Sprite *slot, s16 x, s16 y) {
    slot->x = x;
    slot->y = y;
    queueRecordDraw(slot);
}
static inline void setBox(DrawBox *box, s16 x, s16 y) {
    box->x = x;
    box->y = y;
}

/* Draws the per-frame bowling HUD for the given screen: score panels, ball and pin markers, the scrolled pin-state row, and the aim trail dots projected from workBuffer. */
void func_80044990(Screen *screen) {
    s16 pinBits;
    s32 markerX;
    s32 pointIdx;
    s32 pinIdx;
    s16 trailIdx;

    if (D_8008ED40 == 0) {
        return;
    }
    setBox(&D_8008F210, screen->x, 0x9F);
    if (D_8008F210.x > 0) {
        D_8008F210.x = 0;
        D_8008F210.y = screen->x + 0x9F;
    }
    D_8008ED84 = 2;
    queueDrawRec(&D_8008F210, 2);
    drawAt(&D_8008C510, screen->x, 0);
    D_8008C550.x = screen->x;
    D_8008C550.y = 0xF0 - D_8008C550.height;
    queueRecordDraw(&D_8008C550);
    drawHudRec(screen, screen->x + 0x9A, 0, 0, 2, 0xF0, 0xA8, 0, 0xFF, 0, 0);
    drawHudRec(screen, screen->x + 0x9C, 0, 0, 2, 0xF0, 0x60, 0x20, 0x80, 0, 0);
    drawAt(&D_8008C310, screen->x + 0x2D, 0xE);
    drawAt(&D_8008C490, screen->x + 0x1D, 0xE);
    drawAt(&D_8008C4D0, screen->x + 0x73, 0xE);
    markerX = screen->x + (playerEntries[currentPlayer]->lefty ? 0x2F : 0x43);
    drawAt(&D_8008C410, markerX, 0xBB);
    queueRecordDraw(&countTileBuf);
    { s32 ballIdx = playerEntries[currentPlayer]->ball;
    drawTextLine(assignControllerText, 0, 1, screen->x + 0x50, 0xD9, D_8007D940[ballIdx].name);
    }
    pinBits = D_8007B214;
    for (pinIdx = 0; ; pinIdx++) {
        { s32 c = pinIdx < 10; if (!c) break; }
        pinBits <<= 1;
        if (pinBits < 0) {
            drawAt(&D_8008C350, screen->x + D_8008F1D4[pinIdx], D_8008F1E8[pinIdx]);
        }
    }
    markerX = screen->x + 0x30;
    drawAt(&D_8008C450, markerX, 0x8F);
    drawAt(&D_8008C450, screen->x + 0x3A, 0x8C);
    drawAt(&D_8008C450, screen->x + 0x44, 0x89);
    drawAt(&D_8008C450, screen->x + 0x4E, 0x86);
    drawAt(&D_8008C450, screen->x + 0x58, 0x89);
    drawAt(&D_8008C450, screen->x + 0x62, 0x8C);
    drawAt(&D_8008C450, screen->x + 0x6C, 0x8F);
    markerX = screen->x + 0x30;
    drawAt(&D_8008C390, markerX, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x3A, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x44, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x4E, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x58, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x62, 0xAF);
    drawAt(&D_8008C390, screen->x + 0x6C, 0xAF);
    setBox(&D_8008F1FC, screen->x + 0x2D, 0x45);
    queueDrawRec(&D_8008F1FC, 1);
    if (screen->x >= 0) {
        for (trailIdx = 1; ; trailIdx++) {
            { s32 c = trailIdx < D_8008B470.frames; if (!c) break; }
            pointIdx = blinkFrameIndices[trailIdx];
            if (workBuffer[pointIdx].z > getIndexedThreshold(playerEntries[currentPlayer])) {
                break;
            }
            drawAt(&D_8008C390,
                   screen->x + (workBuffer[pointIdx].x * D_800798C0 + D_800798D0) - (D_8008C390.width >> 1),
                   (D_800798D8 - workBuffer[pointIdx].z * D_800798C8) - D_8008C390.height);
        }
    }
    drawAt(&D_8008C3D0, screen->x + (workBuffer[blinkFrameIndices[1]].x * D_800798E0 + D_800798E8) - D_800798F0, 0xAD);
}

