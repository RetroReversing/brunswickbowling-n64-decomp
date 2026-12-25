#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 m0; s32 m4; } HudRec;
typedef struct { u8 pad0[0x10]; s16 x; s16 y; } DrawRecord;
typedef struct {
    u8 pad0[0x44];
    s32 round;
    u8 pad48[4];
    s16 score[4][2];
    u8 pair[4][2];
} MatchState;
typedef struct { char name[0x5C]; } PlayerName;

void showRoundTitle();
void queueRecordDraw();
void formatDollarAmount();
s32 loadPlayerRecord();
s32 isPlayerIdFree();
void drawTextLine(void *, s32, s32, s16, s16, void *);
void drawHudRec();
void initBackdrop();
void sprintfToBuffer();

extern HudRec hudRec;
extern s32 hudSuppressFlag;
extern MatchState matchModeState;
extern MatchState D_8008B3A4;
extern u8 playerOrder[];
extern PlayerName playerNames[];
extern u8 D_80089900[][3];
extern u8 D_8008990C[][3];
extern DrawRecord D_8008C190, D_8008C1D0, D_8008C210;
extern char panelFont[], assignControllerText[];
extern char strFmtInt[], D_8007635C[], D_80076364[];

/* Draws the match bracket on the post-game screen: one row per pairing with bowler names and running scores, plus the final-round standings. */ void func_80027C44(void) {
    char buf[0x10];
    s32 y;
    s32 inset;
    s32 savedSuppress;
    s32 savedMode;
    s32 round;
    s32 i;
    char *text;
    s32 ready;

    y = 0x48;
    inset = 0;
    savedSuppress = hudSuppressFlag;
    savedMode = hudRec.m4;
    round = matchModeState.round;
    ready = 0;
    if (round == 9) {
        ready = isPlayerIdFree(&matchModeState) != 0;
    }
    if (ready) {
        round = 10;
    }
    initBackdrop(&hudRec, 1);
    hudRec.m4 = 2;
    drawHudRec(&hudRec, 0x32, 0, 0, 0x3E, 0xF0, 8, 0, 0x60, 2, 0);
    hudSuppressFlag = 1;
    i = 0;
    text = buf;
    while (1) {
        s32 match;
        if (i >= 4) {
            break;
        }
        hudRec.m4 = 2;
        drawHudRec(&hudRec, 0, y, 0, 0x32, 0x1A, D_80089900[i][0], D_80089900[i][1], D_80089900[i][2], 0, 0);
        drawHudRec(&hudRec, 0x32, y, 0, 0x3E, 0x1A, D_8008990C[i][0], D_8008990C[i][1], D_8008990C[i][2], 0, 0);
        drawHudRec(&hudRec, 0x70, y, 0, 0xC, 0x1A, D_80089900[i][0], D_80089900[i][1], D_80089900[i][2], 0, 0);
        drawHudRec(&hudRec, 0, y + 2, 0, 0x7C, 1, 0, 0, 0, 0, 0);
        drawHudRec(&hudRec, 0, y + 0x17, 0, 0x7C, 1, 0, 0, 0, 0, 0);
        drawTextLine(assignControllerText, 4, 1, 0x51, (s16) (y + 4), i == 0 ? D_8007635C : D_80076364);
        sprintfToBuffer(buf, strFmtInt, 4 - i);
        drawTextLine(assignControllerText, 4, 1, 0x51, (s16) (y + 0xC), i != 0 ? buf : D_80076364);
        drawHudRec(&hudRec, 0x7C, y, 0, 4, 0x1A, 0xF6, 0xAE, 0, 0, 0);
        drawHudRec(&hudRec, 0x7C, y, 0, 0x1E6 - inset, 2, 0xFF, 0xE0, 0x94, 0, 0);
        drawHudRec(&hudRec, 0x7C, y + 0x18, 0, 0x1E6 - inset, 2, 0x78, 0x55, 0, 0, 0);
        drawHudRec(&hudRec, 0x80, y + 2, 0, 0x1E2 - inset, 0x16, 0xC8, 0x90, 0, 0, 0);
        drawHudRec(&hudRec, 0x80, y + 2, 0, 0x1E2 - inset, 0xB, D_8008990C[i][0], D_8008990C[i][1], D_8008990C[i][2], 0, 0);
        D_8008C1D0.x = 0x7C;
        D_8008C1D0.y = y;
        queueRecordDraw(&D_8008C1D0);
        D_8008C210.x = 0x7C;
        D_8008C210.y = y + 0x18;
        queueRecordDraw(&D_8008C210);
        D_8008C190.x = 0x262 - inset;
        D_8008C190.y = y;
        queueRecordDraw(&D_8008C190);
        match = 9 - i;
        if (round >= match) {
            s32 n = match - 6;
            s32 a = D_8008B3A4.pair[n][0];
            s32 b = D_8008B3A4.pair[n][1];
            if (round == match) {
                a = playerOrder[i];
                b = playerOrder[i + 1];
            }
            drawTextLine(panelFont, 4, 0, 0x88, (s16) (y + 1), &playerNames[a]);
            drawTextLine(panelFont, 4, 0, 0x88, (s16) (y + 0xC), &playerNames[b]);
            if (round != match) {
                u16 slot;
                void *rec;
                s16 v48, v4A, v4C, v4E, v50;
                u16 v52;
                s32 money;
                s32 v58;
                sprintfToBuffer(buf, strFmtInt, D_8008B3A4.score[n][0]);
                drawTextLine(panelFont, 4, 2, 0x19E, (s16) (y + 1), text);
                sprintfToBuffer(text, strFmtInt, D_8008B3A4.score[n][1]);
                drawTextLine(panelFont, 4, 2, 0x19E, (s16) (y + 0xC), text);
                loadPlayerRecord(&D_8008B3A4, b, &slot, &rec, &v48, &v4A, &v4C, &v4E, &v50, &v52, &money, &v58);
                formatDollarAmount(money, text);
                drawTextLine(panelFont, 4, 0, 0x1CA, (s16) (y + 0xC), text);
                if (match == 9) {
                    u16 slot2;
                    void *rec2;
                    s16 v64, v66, v68, v6A, v6C;
                    u16 v6E;
                    s32 money2;
                    s32 v74;
                    loadPlayerRecord(&D_8008B3A4, a, &slot2, &rec2, &v64, &v66, &v68, &v6A, &v6C, &v6E, &money2, &v74);
                    formatDollarAmount(money2, text);
                    drawTextLine(panelFont, 4, 0, 0x1CA, (s16) (y + 1), text);
                }
            }
        } else {
            s32 a = playerOrder[i];
            drawTextLine(panelFont, 4, 0, 0x88, (s16) (y + 1), &playerNames[a]);
        }
        y += 0x1A;
        y += 7;
        inset += 0x16;
        i++;
    }
    hudRec.m4 = savedMode;
    hudSuppressFlag = savedSuppress;
    showRoundTitle();
}

