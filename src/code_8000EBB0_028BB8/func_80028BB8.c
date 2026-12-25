#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 money;
    s32 total;
    u16 count;
    u16 mA;
    u16 mC;
    u16 mE;
    u16 m10;
    u16 m12;
    u16 m14;
    u16 m16;
    u16 m18;
    u16 m1A;
    u16 m1C;
    u16 m1E;
    u16 m20;
    u16 m22;
    u16 m24;
    u16 m26;
    u8 m28;
} Stats;
typedef struct {
    u8 pad0[0x24];
    s32 m24;
    u8 pad28[7];
    s8 m2F;
    u8 pad30[0x1C];
    Stats *m4C;
    Stats *m50;
} Player;
typedef struct {
    s32 m0;
    s32 m4;
} HudRec;
typedef struct {
    Stats *r[2];
} Pair;

void sprintfToBuffer();
void drawTextLine();
void drawHudRec();
void formatDollarAmount();
void formatAverage();
void formatOrdinal();
s32 stringLength();

extern HudRec hudRec;
extern s32 hudSuppressFlag;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern s32 D_80082760;
extern s32 tvRoundCounter;
extern char panelFont[];
extern char assignControllerText[];
extern char strFmtInt[];
extern char averageNotAvailable[];
extern char D_80076178[], D_80076384[], D_80076404[], D_8007640C[], D_80076414[], D_80076420[];
extern char D_80076430[], D_8007643C[], D_80076444[], D_8007644C[], D_80076460[], D_80076474[];
extern char D_80076484[], D_80076494[], D_800764A0[], D_800764B4[], D_800764BC[], D_800764C4[];
extern char D_800764D0[], D_800764DC[], D_800764E8[];

static __inline__ Stats *orNull(Stats **stats) {
    Stats *result = NULL;
    if (*stats != NULL) {
        result = *stats;
    }
    return result;
}

/* Draws the current player's stats sheet: handedness and seasonal labels, then the earnings, pins, average and win/loss columns for the lifetime and season records. */ void func_80028BB8(void) {
    char buf[0x100];
    char ord[8];
    s32 columnX[2];
    char *titles[2];
    Pair records;
    Pair sources;
    s32 savedHudMode;
    s32 savedSuppressFlag;
    s32 i;
    s32 number;
    s16 labelX;
    s32 line;
    Player *player;
    char *handedText;

    savedSuppressFlag = hudSuppressFlag;
    savedHudMode = hudRec.m4;
    hudSuppressFlag = 1;
    hudRec.m4 = 1;
    drawHudRec(&hudRec, 0x64, 0x23, 0, 0x1B8, 0xAA, 0, 0, 0, 2, 0);
    player = playerEntries[currentPlayer];
    number = player->m2F + 1;
    drawTextLine(panelFont, 1, 1, 0x140, 0x29, player);
    if (playerEntries[currentPlayer]->m24 != 0) {
        handedText = D_80076404;
    } else {
        handedText = D_8007640C;
    }
    sprintfToBuffer(buf, D_80076414, handedText);
    if (D_80082760 != 0) {
        formatOrdinal(ord, number % 100000);
        sprintfToBuffer(buf + stringLength(buf), D_80076420, ord);
    }
    drawTextLine(assignControllerText, 1, 1, 0x140, 0x37, buf);
    labelX = 0x78;
    columnX[0] = 0x172;
    columnX[1] = 0x1E0;
    if (D_80082760 == 0) {
        labelX = 0xA5;
        columnX[0] = 0x1B3;
    }
    titles[0] = D_80076430;
    titles[1] = D_8007643C;
    do { } while (0);
    sources.r[0] = orNull(&playerEntries[currentPlayer]->m50);
    sources.r[1] = orNull(&playerEntries[currentPlayer]->m4C);
    records = sources;
    i = 0;
    while (1) {
        if (i > D_80082760) {
            break;
        }
        line = 0x4B;
        drawTextLine(assignControllerText, 1, 1, (s16) columnX[i], (s16) line, titles[i]);
        line = 0x55;
        formatDollarAmount(records.r[i]->money, buf);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_80076384);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        switch (records.r[i]->m26) {
        case 0:
            *(s32 *) buf = *(s32 *) averageNotAvailable;
            break;
        case 1:
            formatOrdinal(ord, records.r[i]->m28);
            sprintfToBuffer(buf, D_80076178, ord);
            break;
        default:
            formatOrdinal(ord, records.r[i]->m28);
            sprintfToBuffer(buf, D_80076444, ord, records.r[i]->m26);
            break;
        }
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_8007644C);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        sprintfToBuffer(buf, strFmtInt, records.r[i]->mA);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_80076460);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        sprintfToBuffer(buf, strFmtInt, records.r[i]->mC);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_80076474);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        sprintfToBuffer(buf, strFmtInt, records.r[i]->mE + (tvRoundCounter >= 6));
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_80076484);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        sprintfToBuffer(buf, D_80076494, records.r[i]->m10, records.r[i]->m12, records.r[i]->m14);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764A0);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        formatAverage(buf, records.r[i]->total, records.r[i]->count);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764B4);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        switch (records.r[i]->m18) {
        case 0:
            *(s32 *) buf = *(s32 *) averageNotAvailable;
            break;
        case 1:
            sprintfToBuffer(buf, strFmtInt, records.r[i]->m16);
            break;
        default:
            sprintfToBuffer(buf, D_800764BC, records.r[i]->m16, records.r[i]->m18);
            break;
        }
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764C4);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        switch (records.r[i]->m1C) {
        case 0:
            *(s32 *) buf = *(s32 *) averageNotAvailable;
            break;
        case 1:
            sprintfToBuffer(buf, strFmtInt, records.r[i]->m1A);
            break;
        default:
            sprintfToBuffer(buf, D_800764BC, records.r[i]->m1A, records.r[i]->m1C);
            break;
        }
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764D0);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        formatAverage(buf, records.r[i]->m1E * 100, records.r[i]->m1E + records.r[i]->m20);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764DC);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        line += 10;
        formatAverage(buf, records.r[i]->m22 * 100, records.r[i]->m22 + records.r[i]->m24);
        if (i == 0) {
            drawTextLine(assignControllerText, 1, 0, labelX, (s16) line, D_800764E8);
        }
        drawTextLine(assignControllerText, 6, 1, (s16) columnX[i], (s16) line, buf);
        i++;
    }
    hudRec.m4 = savedHudMode;
    hudSuppressFlag = savedSuppressFlag;
}

