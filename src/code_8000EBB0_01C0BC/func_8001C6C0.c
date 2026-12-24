#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
extern s32 D_8007DA40;
extern char D_8007F504[];
extern char tempoEventTable[];
extern char D_80081B6C[];
extern char D_800830B0[];
extern char D_80083300[];
extern s32 D_80083A70;
extern char D_8008AFB0[];
extern char D_8008CEB0[];
extern char assignControllerText[];

void func_8001C6C0(void *arg0) {
    s32 i;

    initMenuRecord(arg0);
    func_80023634(arg0, D_80074BF0, D_800830B0, 6, D_80083300, 0);
    i = 0;
    selectMenuEntries[i].a = 0;
    selectMenuEntries[i].b = 1;
    selectMenuEntries[i].c = D_8008CEB0;
    selectMenuEntries[i].d = D_80074C00;
    i++;
    selectMenuEntries[i].a = 0;
    selectMenuEntries[i].b = 1;
    selectMenuEntries[i].c = D_8008CEB0;
    selectMenuEntries[i].d = D_80074C0C;
    i++;
    selectMenuEntries[i].a = 0;
    selectMenuEntries[i].b = 1;
    selectMenuEntries[i].c = assignControllerText;
    selectMenuEntries[i].d = D_80074C18;
    i++;
    for (;;) {
        if (i < 9) {
        selectMenuEntries[i].a = 6;
        selectMenuEntries[i].b = 1;
        selectMenuEntries[i].c = D_8008CEB0;
        if (i - 3 < D_8007DA40) {
            selectMenuEntries[i].d = D_8007F504 + i * 0x5C;
        } else {
            selectMenuEntries[i].d = D_80074C1C;
        }
            i++;
            continue;
        }
        break;
    }
    layoutSelectMenu(D_80083A70, (s32)selectMenuEntries, i);
    if (D_8007DA40 == 6) {
        setTempoEventLayout(tempoEventTable, D_8008AFB0, -1, -1, 2);
    }
    if (D_8007DA40 == 0) {
        setTempoEventLayout(D_80081B6C, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0x4C, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0x98, D_8008AFB0, 0x1B3, 0x82, 2);
        setTempoEventLayout(D_80081B6C + 0xE4, D_8008AFB0, -1, -1, 2);
    }
}

