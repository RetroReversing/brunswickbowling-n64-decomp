#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 count; s32 visible; void *data; char *text; } SelectEntry;
void initMenuRecord();
void func_80023634();
extern s32 D_800749A4;
extern s32 D_80081B60;
extern s32 D_80083014;
extern s32 D_80083060;
extern s32 *selectMenuListPtr;
extern s32 selectMenuOwner;
extern s32 D_8008CEB0;
extern SelectEntry selectMenuEntries[];
extern char selectMenuText[][0x20];

void func_8001C2E0(s32 arg0) {
    s32 *list;
    s32 i;

    list = &D_80083060;
    D_80081B60 = 2;
    initMenuRecord(arg0);
    func_80023634(arg0, &D_800749A4, &D_80083014, 4, list, 0);
    selectMenuOwner = arg0;
    selectMenuListPtr = list;
    for (i = 0; i < 16; i++) {
        selectMenuEntries[i].text = selectMenuText[i];
        selectMenuEntries[i].count = 5;
        selectMenuEntries[i].visible = 1;
        selectMenuEntries[i].data = &D_8008CEB0;
    }
}

