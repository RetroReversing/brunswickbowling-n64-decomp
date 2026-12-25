#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char *text;
    void *a;
    void *b;
    s32 count;
} MenuRow;

typedef struct {
    u8 pad0[0x14];
    char name[0x1A5];
    u8 flag;
    u8 pad1BA[0xA];
} PlayerRec;

typedef struct {
    u8 pad0[0x40];
    s32 visible;
    u8 pad44[8];
} TempoEntry;

void initMenuRecord(void);
void setTempoEventLayout();
void initListMenu();
char *strcpy();
void setEditMenuValue();
void removePlayerSlot();

extern char D_800753E4[];
extern char D_800753FC[];
extern s32 playerRecCount;
extern PlayerRec playerRecs[];
extern TempoEntry tempoEventTable[];
extern char bowlerTypeList[];
extern char D_800835F0[];
extern char D_80083640[];
extern MenuRow D_80083690[];
extern char D_80089CA8[];
extern char D_8008B044[];
extern char selectMenuText[][0x20];

/* Opens the bowler edit or delete menu: fills one row per saved player with its name, handler and row count, then opens the menu and lays out the tempo rows for the edit case. */ void func_8001E198(void *menu) {
    char *title;
    char *backEntry;
    s32 i;
    s32 row;
    PlayerRec *rec;
    void *layoutArg;
    TempoEntry *tempoRow;

    initMenuRecord();
    backEntry = bowlerTypeList;
    if (menu == D_800835F0) {
        title = D_800753E4;
    } else {
        title = D_800753FC;
    }
    i = 0;
    while (1) {
        if (i >= playerRecCount) {
            break;
        }
        strcpy(selectMenuText[i], (rec = &playerRecs[i])->name);
        D_80083690[i].text = selectMenuText[i];
        if (menu == D_80083640) {
            D_80083690[i].a = bowlerTypeList;
            D_80083690[i].b = removePlayerSlot;
        } else {
            D_80083690[i].a = D_80089CA8;
            D_80083690[i].b = setEditMenuValue;
            tempoRow = &tempoEventTable[i];
            tempoRow->visible = 1;
        }
        switch (playerRecs[i].flag) {
        case 0:
            D_80083690[i].count = 0x10;
            break;
        default:
            D_80083690[i].count = 9;
            break;
        }
        i++;
    }
    initListMenu(menu, title, D_80083690, playerRecCount, backEntry, 0);
    if (menu == D_800835F0) {
        row = 0;
        while (1) {
            if (row >= playerRecCount) {
                break;
            }
            layoutArg = NULL;
            if (playerRecs[row].flag != 0) {
                layoutArg = D_8008B044;
            }
            setTempoEventLayout(&tempoEventTable[row], layoutArg, -1, -1, 2);
            row++;
        }
    }
}

