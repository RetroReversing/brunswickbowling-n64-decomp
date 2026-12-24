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
void func_80023634();
char *strcpy();
void func_8001DF60();
void func_8001DF70();

extern char D_800753E4[];
extern char D_800753FC[];
extern s32 D_8007DA40;
extern PlayerRec playerRecs[];
extern TempoEntry tempoEventTable[];
extern char D_80083060[];
extern char D_800835F0[];
extern char D_80083640[];
extern MenuRow D_80083690[];
extern char D_80089CA8[];
extern char D_8008B044[];
extern char selectMenuText[][0x20];

void func_8001E198(void *arg0) {
    char *title;
    char *list;
    s32 i;
    s32 j;
    PlayerRec *p;
    void *x;
    TempoEntry *t;

    initMenuRecord();
    list = D_80083060;
    if (arg0 == D_800835F0) {
        title = D_800753E4;
    } else {
        title = D_800753FC;
    }
    i = 0;
    while (1) {
        if (i >= D_8007DA40) {
            break;
        }
        strcpy(selectMenuText[i], (p = &playerRecs[i])->name);
        D_80083690[i].text = selectMenuText[i];
        if (arg0 == D_80083640) {
            D_80083690[i].a = D_80083060;
            D_80083690[i].b = func_8001DF70;
        } else {
            D_80083690[i].a = D_80089CA8;
            D_80083690[i].b = func_8001DF60;
            t = &tempoEventTable[i];
            t->visible = 1;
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
    func_80023634(arg0, title, D_80083690, D_8007DA40, list, 0);
    if (arg0 == D_800835F0) {
        j = 0;
        while (1) {
            if (j >= D_8007DA40) {
                break;
            }
            x = NULL;
            if (playerRecs[j].flag != 0) {
                x = D_8008B044;
            }
            setTempoEventLayout(&tempoEventTable[j], x, -1, -1, 2);
            j++;
        }
    }
}

