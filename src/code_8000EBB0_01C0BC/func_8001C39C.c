#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char pfsOpState[];
extern s32 hudSuppressFlag;
extern s32 selectMenuEntries;
extern s32 D_80083A70;
extern char saveStream[];
extern char selectMenuText[];
extern char D_8008DA4C[];
extern s32 D_80082FC0;
extern char D_800749B8[];
extern char D_800749CC[];
extern char D_800749D8[];
extern char D_800749DC[];
extern char D_800749F0[];
extern char D_80074A00[];
extern char D_80074A10[];
extern char D_80074A1C[];
extern char D_80074A2C[];
extern char D_80074A3C[];
extern char D_80074A4C[];
extern char D_80074A5C[];
extern char D_80074A68[];
extern char D_80074A78[];
extern char D_80074A88[];
extern char D_80074A98[];
extern char D_80074AA8[];
extern char D_80074AB8[];
extern char D_80074AD0[];
extern char D_80074AD8[];
extern char D_80074AE0[];
extern char D_80074AEC[];
extern char D_80074B00[];

void *getPakEntry();
s32 func_80020704();
s32 stepTween();
s32 layoutSelectMenu();
s32 getMaxSlotValue();
s32 hasUnsetSlot();
s32 getPfsEntry();
s32 countActiveSlots();
void sprintfToBuffer();


void func_8001C39C(s32 arg0) {
    char *state;
    char *names;
    u8 *entry;
    char *stream;
    s32 empty;
    s32 items;

    state = pfsOpState;
    if (*(s32 *)(state + 0x8C) >= 0) {
        stream = saveStream;
        entry = getPakEntry(stream, 0);
        empty = (entry[0] == 0) && (entry[1] == 0);
        if (empty) {
            sprintfToBuffer(selectMenuText, D_800749B8);
            sprintfToBuffer(selectMenuText + 0x20, D_800749CC);
            sprintfToBuffer(selectMenuText + 0x40, D_800749D8, getPfsEntry(state, -1));
            items = 3;
        } else if (func_80020704(stream) != 0) {
            sprintfToBuffer(selectMenuText, D_800749DC);
            sprintfToBuffer(selectMenuText + 0x20, D_800749F0);
            sprintfToBuffer(selectMenuText + 0x40, D_800749D8, getPfsEntry(state, -1));
            sprintfToBuffer(selectMenuText + 0x60, D_80074A00);
            sprintfToBuffer(selectMenuText + 0x80, D_80074A10);
            items = 5;
        } else {
            sprintfToBuffer(selectMenuText, D_80074A1C);
            sprintfToBuffer(selectMenuText + 0x20, D_80074A2C);
            sprintfToBuffer(selectMenuText + 0x40, D_800749D8, getPfsEntry(state, -1));
            items = 3;
        }
    } else if (hasUnsetSlot(state) != 0) {
        sprintfToBuffer(selectMenuText, D_80074A3C);
        sprintfToBuffer(selectMenuText + 0x20, D_80074A4C);
        items = 2;
    } else {
        switch (D_80082FC0 = getMaxSlotValue(state)) {
        case 0:
            sprintfToBuffer(selectMenuText, D_80074A5C);
            sprintfToBuffer(selectMenuText + 0x20, D_80074A68);
            sprintfToBuffer(selectMenuText + 0x40, D_80074A78);
            sprintfToBuffer(selectMenuText + 0x60, D_80074A88);
            items = 4;
            break;
        case 4:
            sprintfToBuffer(selectMenuText, D_80074A98);
            sprintfToBuffer(selectMenuText + 0x20, D_80074AA8);
            items = 2;
            break;
        default:
            sprintfToBuffer(selectMenuText, D_80074A5C);
            sprintfToBuffer(selectMenuText + 0x20, D_80074A68);
            sprintfToBuffer(selectMenuText + 0x40, D_80074AB8);
            names = countActiveSlots(pfsOpState) >= 2 ? D_80074AD0 : D_80074AD8;
                        sprintfToBuffer(D_8008DA4C, D_80074AE0, names);
            sprintfToBuffer(D_8008DA4C + 0x20, D_80074AEC);
            sprintfToBuffer(D_8008DA4C + 0x40, D_80074B00);
            items = 6;
            break;
        }
    }
    layoutSelectMenu(D_80083A70, &selectMenuEntries, items);
    stepTween(arg0);
}

