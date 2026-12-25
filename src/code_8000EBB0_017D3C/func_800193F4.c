#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; u8 type; } Player;
typedef struct { u8 pad0[0x14]; u32 times[2]; s32 skip; s16 idx; s16 pos; s16 marks[2]; } Arg;
typedef struct { u8 pad0[0x28]; s16 count; s16 last; s32 busy; } Strip;
typedef struct { u8 pad0[0x14]; s32 busy; } Sprite;
typedef struct { u8 pad0[0x1E]; s8 flag; } ListHead;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern Strip D_80083950;
extern Sprite blinkSprite;
extern ListHead blinkListHead;
extern s32 D_80082D60;
extern s32 D_80082EB8;
extern s32 D_80082EC0;
extern s8 pinScoringResetFlag;
extern char D_80082ED0[];
extern char D_80082F00[];
extern char animFileBuf[];
extern u32 blinkTimer;
void announcePinCount();
void saveScoreBackdrop();
void syncEntryTable();
s32 stepAnimEntryTable();
void copyLaneStripsTo();
void copyScoreCellStrip();
void initDefaultObjectPos();
void copyBlinkPosition();
void armBlinkSprite();
void setActiveItem();

static __inline__ u8 isOther(void) {
    return playerEntries[currentPlayer]->type ^ 1;
}

/* Advances the score blink sequence one step for the current player; returns 2 when the blink sequence finishes and the active item is set, otherwise 1. */ s32 func_800193F4(Arg *arg0) {
    s32 ready;
    s32 curPos;

    if (arg0->skip != 0) {
        arg0->skip = 0;
        if (isOther()) {
            announcePinCount(D_80082ED0);
        }
    } else if (!isOther()) {
        if (D_80082EC0 != 0) {
            D_80082EC0--;
            if (D_80082EC0 == 0) {
                saveScoreBackdrop();
                D_80082D60 = 1;
            }
        }
    }
    if (!isOther()) {
        if (D_80083950.count != D_80083950.last) {
            D_80082D60 = 0;
            pinScoringResetFlag = 1;
            if (D_80082EB8 != 0) {
                syncEntryTable(animFileBuf);
                D_80082EB8 = 0;
            } else {
                ready = stepAnimEntryTable(animFileBuf);
            }
        } else {
            D_80082EB8 = 1;
            ready = 0;
        }
        if (D_80083950.busy == 0) {
            if (arg0->idx >= 2) {
                if (ready != 0) {
                    blinkListHead.flag = 0;
                    setActiveItem(&blinkListHead, D_80082F00);
                    return 2;
                }
            } else {
                arg0->pos += 4;
                if (arg0->pos >= 0xA0) {
                    arg0->pos = 0x9F;
                }
                copyLaneStripsTo(&D_80083950, arg0->idx, arg0->pos);
                if (arg0->times[arg0->idx] != 0) {
                    if (arg0->marks[arg0->idx] == -1) {
                        if (arg0->times[arg0->idx] < blinkTimer) {
                            arg0->marks[arg0->idx] = arg0->pos - 3;
                        } else {
                            arg0->marks[arg0->idx] = arg0->pos - 1;
                        }
                        copyScoreCellStrip(&D_80083950, arg0->idx, arg0->marks[arg0->idx]);
                    }
                }
                curPos = arg0->pos;
                if (curPos == 0x9F) {
                    if (arg0->marks[arg0->idx] < 0) {
                        arg0->marks[arg0->idx] = curPos;
                    }
                    arg0->idx++;
                    if (arg0->idx >= 2) {
                        initDefaultObjectPos(&D_80083950);
                        copyBlinkPosition();
                    }
                    arg0->pos = 0;
                }
            }
        }
    } else if (blinkSprite.busy == 0) {
        if (D_80082EB8 != 0) {
            D_80082EB8 = 0;
            syncEntryTable(animFileBuf);
        }
        if (stepAnimEntryTable(animFileBuf) != 0) {
            armBlinkSprite(&blinkSprite);
            blinkListHead.flag = 0;
            setActiveItem(&blinkListHead, D_80082F00);
            return 2;
        }
    }
    return 1;
}

