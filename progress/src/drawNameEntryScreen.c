typedef struct {
    s16 delta;
    s16 index;
    void (*fn)();
} VEntry;

typedef struct {
    VEntry *vt;
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entry;
    u8 pad18[0x100];
    s32 cursor;
} NameScreen;

void emptySpriteHook(void);
void drawHudRec(void *, s32, s32, u16, s32, s32, u8, u8, u8, s32, s32);
void drawTextLine(void *, u32, s32, s16, s16, void *);
s32 stringLength(char *);
s32 insertNameChar(Entry *, s32, s32);
void removeNameChar(Entry *, s32);
s32 measureTextWidth(void *, char *);
void sprintfToBuffer(char *, void *, s32);

extern s32 hudSuppressFlag;
extern u8 D_8008E9A0;
extern s16 cursorPulseDown;
extern s16 cursorPulse;
extern u8 nameCharTable[];
extern u8 hudRec[];
extern s32 blankEntry;
extern char assignControllerText[];
extern char D_8007967C[], D_8007968C[], D_80079690[], D_80079698[], D_800796A4[], D_800796B0[], D_800796BC[];

/* Draws the name-entry screen each frame: panels, the 4x10 character grid with the
 * pulsing cursor highlight, the name being typed, and the button hints. */
void drawNameEntryScreen(NameScreen *screen) {
    char label[8];
    char *name;
    s32 row;
    s32 col;
    s32 index;
    s32 textColor;

    hudSuppressFlag = 0;
    D_8008E9A0 = 1;
    emptySpriteHook();
    if (cursorPulseDown != 0) {
        cursorPulse += 6;
    } else {
        cursorPulse -= 6;
    }
    if (cursorPulse < -0x37 || cursorPulse > 0x37) {
        cursorPulseDown = !cursorPulseDown;
    }
    screen->entry->vt[2].fn((char *) screen->entry + screen->entry->vt[2].delta, &name);
    drawHudRec(hudRec, 0x50, 0x38, 0, 0x1E0, 0x94, 0x58, 0x60, 0x60, 0, 0);
    drawHudRec(hudRec, 0x50, 0x37, 0, 0x1E0, 1, 0x80, 0x88, 0x88, 0, 0);
    drawHudRec(hudRec, 0x230, 0x37, 0, 1, 0x96, 0x30, 0x38, 0x38, 0, 0);
    drawHudRec(hudRec, 0x50, 0xCC, 0, 0x1E0, 1, 0x30, 0x38, 0x38, 0, 0);
    drawHudRec(hudRec, 0x4F, 0x37, 0, 1, 0x96, 0x80, 0x88, 0x88, 0, 0);
    drawTextLine(&blankEntry, 0, 1, 0x140, 0x3C, D_8007967C);
    drawHudRec(hudRec, 0x64, 0x50, 0, 0x1B8, 0x58, 0, 0, 0, 0, 0);
    drawHudRec(hudRec, 0x64, 0xB0, 0, 0x1B8, 0x14, 0, 0, 0, 0, 0);
    row = 0;
    while (1) {
        if (row >= 4) {
            break;
        }
        col = 0;
        while (1) {
            if (col >= 10) {
                break;
            }
            index = row * 10 + col;
            textColor = 7;
            if (index == screen->cursor) {
                drawHudRec(hudRec, col * 0x28 + 0x78, row * 0x12 + 0x57, 0, 0x28, 0x12, (cursorPulse + 0x50), (cursorPulse + 0x50), (cursorPulse + 0x68), 0, 0);
                textColor = 2;
            }
            sprintfToBuffer(label, D_8007968C, nameCharTable[index]);
            drawTextLine(&blankEntry, textColor, 1, col * 0x28 + 0x8C, row * 0x12 + 0x58, label);
            col++;
        }
        row++;
    }
    drawTextLine(&blankEntry, 0, 0, 0x6E, 0xB2, D_80079690);
    drawTextLine(&blankEntry, 5, 0, 0xD2, 0xB2, name);
    if (insertNameChar(screen->entry, nameCharTable[screen->cursor], stringLength(name))) {
        removeNameChar(screen->entry, stringLength(name) - 1);
        drawHudRec(hudRec, measureTextWidth(&blankEntry, name) + 0xD6, 0xBD, 0, 0x10, 2, (cursorPulse + 0x50), (cursorPulse + 0x50), (cursorPulse + 0x68), 0, 0);
    }
    drawHudRec(hudRec, 0, 0xCE, 0, 0x280, 0x16, 0x20, 0x20, 0x40, 0, 0);
    drawTextLine(assignControllerText, 0, 0, 0x2D, 0xD4, D_80079698);
    drawTextLine(assignControllerText, 0, 1, 0xDC, 0xD4, D_800796A4);
    drawTextLine(assignControllerText, 0, 1, 0x1A4, 0xD4, D_800796B0);
    drawTextLine(assignControllerText, 0, 2, 0x253, 0xD4, D_800796BC);
    emptySpriteHook();
}
