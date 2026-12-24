#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 color;
} HudRec;
typedef struct {
    char pad[0x20];
    s32 mode;
} MatchState;
typedef struct {
    char name[0x5C];
} PlayerName;

void drawDialogScreen(HudRec *, s32);
void drawHudRec(HudRec *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void loadTableEntryFields(MatchState *, s32, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *);
void drawTextLine(void *, s32, s32, s16, s16, void *);
void sprintfToBuffer(char *, const char *, ...);
extern HudRec hudRec;
extern MatchState matchStateBlock;
extern s32 D_8008B080;
extern const s16 D_80076518[];
extern s16 D_80076524[];
extern s16 D_80077004[];
extern u8 assignControllerText[];
extern u8 D_8008CEB0[];
extern char D_800760B8[];
extern PlayerName playerNames[];

static __inline__ int lt(int a, int b) { return a < b; }
void func_800260E8(void) {
    char text[0x10];
    s16 fields[6];
    s32 xoff;
    s32 first;
    s32 i;
    s32 flag;
    s32 row;
    s16 x;
    s16 y;
    char *name;
    s32 n;

    drawDialogScreen(&hudRec, 0);
    flag = D_8008B080 == 4;
    do { xoff = flag ? -0x68 : 0; } while (0);
    do { first = flag ? 3 : 0; } while (0);
    for (row = first; lt(row, 6); row++) {
        x = D_80076518[row];
        y = D_80076524[row];
        drawHudRec(&hudRec, x + xoff, y, 0, 0xBE, 0xB, 0x58, 0, 0x80, 1, 0);
        drawHudRec(&hudRec, x + xoff, y + 0xC, 0, 0xBE, 0xB, 0x68, 0, 0, 1, 0);
        loadTableEntryFields(&matchStateBlock, row, &fields[0], &fields[1], &fields[2], &fields[3], &fields[4], &fields[5]);
        x = x + (s16)(xoff + 4);
        name = playerNames[fields[2]].name;
        drawTextLine(assignControllerText, 0, 0, x, y + 1, name);
        name = playerNames[fields[3]].name;
        drawTextLine(assignControllerText, 0, 0, x, y + 0xD, name);
    }
    for (i = matchStateBlock.mode == 4; lt(i, 3); i++) {
        n = matchStateBlock.mode != 4;
        sprintfToBuffer(text, D_800760B8, n + i);
        drawTextLine(D_8008CEB0, 0, 1, D_80076518[D_80077004[i]] + xoff + 0x5F, 0x46, text);
    }
}

