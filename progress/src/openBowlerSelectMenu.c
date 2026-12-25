typedef struct {
    u8 name0;
    u8 name1;
    u8 name[2];
} SlotRecord;

typedef struct {
    char *text;
    void *extra;
    void (*handler)();
    s32 height;
} MenuItem;

typedef struct {
    s32 value;
    s32 enabled;
    void *label;
    char *text;
} SelectEntry;

SlotRecord *getPakEntry();
void initMenuRecord();
void buildBowlerStats();
void func_80023634();
void func_8001ED08();
void func_8001318C();
void startDeleteBowler();
extern char D_80075668[];
extern char D_8007568C[];
extern char D_80083060[];
extern char D_80083280[];
extern char sentinelNode[];
extern char D_800837A0[];
extern char saveStream[];
extern char D_8008CEB0[];
extern char blankEntry[];
extern char assignControllerText[];
extern SelectEntry selectMenuEntries[];
extern char selectMenuText[][0x20];
extern MenuItem D_800992E0[];

static __inline__ s32 slotEmpty(SlotRecord *record) {
    return record->name0 == 0 && record->name1 == 0;
}

/* Opens the bowler select menu for registering or deleting a bowler: resets the select entries, then lists each non-empty saved bowler slot with the title and row handler for the chosen mode. */
void openBowlerSelectMenu(void *menu) {
    s32 i;
    s32 count;
    char *title;
    void (*handler)();
    void *back;
    SlotRecord *record;

    initMenuRecord();
    *(s32 *)((char *)menu + 0x50) = 0;
    *(s32 *)((char *)menu + 0x54) = -1;
    for (i = 0; i < 9; i++) {
        selectMenuEntries[i].text = selectMenuText[i];
        selectMenuEntries[i].value = 5;
        selectMenuEntries[i].enabled = 1;
        selectMenuEntries[i].label = D_8008CEB0;
    }
    selectMenuEntries[0].label = blankEntry;
    selectMenuEntries[1].label = assignControllerText;
    selectMenuEntries[0].value = 0;
    selectMenuEntries[1].value = 0;
    buildBowlerStats(menu);
    if (menu == D_800837A0) {
        handler = func_8001318C;
        title = D_80075668;
        back = D_80083060;
    } else {
        title = D_8007568C;
        handler = startDeleteBowler;
        back = sentinelNode;
    }
    count = 0;
    i = count;
    while (1) {
        if (i >= 0xF) {
            break;
        }
        record = getPakEntry(saveStream, i);
        if (!slotEmpty(record)) {
            D_800992E0[count].text = (char *)record + 2;
            if (menu == D_800837A0) {
                D_800992E0[count].extra = D_80083060;
            } else {
                D_800992E0[count].extra = D_80083280;
            }
            D_800992E0[count].handler = handler;
            D_800992E0[count].height = 0x14;
            count++;
        }
        i++;
    }
    func_80023634(menu, title, D_800992E0, count, back, 0);
    func_8001ED08(menu);
}
