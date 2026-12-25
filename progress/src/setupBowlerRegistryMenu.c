typedef struct { s32 a; s32 b; char *c; char *d; } Entry;
typedef struct { char pad[0x5C]; } Name;
extern Entry selectMenuEntries[];
s32 setTempoEventLayout();
void initMenuRecord(void *arg0);
s32 func_80023634();
void layoutSelectMenu(s32 arg0, s32 arg1, s32 arg2);
extern char D_80074BF0[];
extern char D_80074C00[];
extern char D_80074C0C[];
extern char D_80074C18[];
extern char D_80074C1C[];
extern s32 pakSlotIndex;
extern char D_8007F504[];
extern char tempoEventTable[];
extern char D_80081B6C[];
extern char D_800830B0[];
extern char D_80083300[];
extern s32 D_80083A70;
extern char D_8008AFB0[];
extern char D_8008CEB0[];
extern char assignControllerText[];

/* Builds the bowler registry select menu: a title and two header rows, then
 * one row per pak slot (or "(empty)"). Plays the tempo layout for the slots
 * that are in use. */
void setupBowlerRegistryMenu(void *arg0) {
    s32 entryIdx;

    initMenuRecord(arg0);
    func_80023634(arg0, D_80074BF0, D_800830B0, 6, D_80083300, 0);
    entryIdx = 0;
    selectMenuEntries[entryIdx].a = 0;
    selectMenuEntries[entryIdx].b = 1;
    selectMenuEntries[entryIdx].c = D_8008CEB0;
    selectMenuEntries[entryIdx].d = D_80074C00;
    entryIdx++;
    selectMenuEntries[entryIdx].a = 0;
    selectMenuEntries[entryIdx].b = 1;
    selectMenuEntries[entryIdx].c = D_8008CEB0;
    selectMenuEntries[entryIdx].d = D_80074C0C;
    entryIdx++;
    selectMenuEntries[entryIdx].a = 0;
    selectMenuEntries[entryIdx].b = 1;
    selectMenuEntries[entryIdx].c = assignControllerText;
    selectMenuEntries[entryIdx].d = D_80074C18;
    entryIdx++;
    for (;;) {
        if (entryIdx < 9) {
        selectMenuEntries[entryIdx].a = 6;
        selectMenuEntries[entryIdx].b = 1;
        selectMenuEntries[entryIdx].c = D_8008CEB0;
        if (entryIdx - 3 < pakSlotIndex) {
            selectMenuEntries[entryIdx].d = D_8007F504 + entryIdx * 0x5C;
        } else {
            selectMenuEntries[entryIdx].d = D_80074C1C;
        }
            entryIdx++;
            continue;
        }
        break;
    }
    layoutSelectMenu(D_80083A70, (s32)selectMenuEntries, entryIdx);
    if (pakSlotIndex == 6) {
        setTempoEventLayout(tempoEventTable, D_8008AFB0, -1, -1, 2);
    }
    if (pakSlotIndex == 0) {
        setTempoEventLayout(D_80081B6C, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0x4C, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0x98, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0xE4, D_8008AFB0, -1, -1, 2);
    }
}
