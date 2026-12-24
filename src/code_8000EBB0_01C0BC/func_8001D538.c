#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad[0x8C];
    s32 slot;
} PfsOpState;

extern PfsOpState pfsOpState;
extern s32 hudSuppressFlag;
extern char saveStream[];
extern char selectMenuText[][0x20];
extern char selectMenuEntries[];
extern s32 D_80083A70;
extern s32 D_800991A0;
extern char D_80075068[], D_80075078[], D_80075084[], D_80075088[], D_80075098[];
extern char D_800750A4[], D_800750B4[], D_800750C4[], D_800750D4[], D_800750E4[], D_800750F4[];
extern char D_80075104[], D_80075114[], D_80075124[], D_8007513C[], D_80075144[], D_8007514C[];
extern char D_80075158[], D_8007516C[];
u8 *getSlotRecord();
s32 hasUnsetSlot();
s32 getMaxSlotValue();
s32 countActiveSlots();
s32 *getPfsEntry();
void sprintfToBuffer();
void layoutSelectMenu();
void stepTween();

static __inline__ s32 isEmpty(u8 *rec) {
    return rec[0] == 0 && rec[1] == 0;
}

void func_8001D538(s32 arg0) {
    s32 count;

    hudSuppressFlag = 1;
    if (pfsOpState.slot >= 0) {
        if (isEmpty(getSlotRecord(saveStream, 0))) {
            sprintfToBuffer(selectMenuText[0], D_80075068);
            sprintfToBuffer(selectMenuText[1], D_80075078);
            sprintfToBuffer(selectMenuText[2], D_80075084, getPfsEntry(&pfsOpState, -1));
        } else {
            sprintfToBuffer(selectMenuText[0], D_80075088);
            sprintfToBuffer(selectMenuText[1], D_80075098);
            sprintfToBuffer(selectMenuText[2], D_80075084, getPfsEntry(&pfsOpState, -1));
        }
        count = 3;
    } else if (hasUnsetSlot(&pfsOpState)) {
        sprintfToBuffer(selectMenuText[0], D_800750A4);
        sprintfToBuffer(selectMenuText[1], D_800750B4);
        count = 2;
    } else {
        switch (D_800991A0 = getMaxSlotValue(&pfsOpState)) {
        case 0:
            sprintfToBuffer(selectMenuText[0], D_800750C4);
            sprintfToBuffer(selectMenuText[1], D_800750D4);
            sprintfToBuffer(selectMenuText[2], D_800750E4);
            sprintfToBuffer(selectMenuText[3], D_800750F4);
            count = 4;
            break;
        case 4:
            sprintfToBuffer(selectMenuText[0], D_80075104);
            sprintfToBuffer(selectMenuText[1], D_80075114);
            count = 2;
            break;
        default:
            sprintfToBuffer(selectMenuText[0], D_800750C4);
            sprintfToBuffer(selectMenuText[1], D_800750D4);
            sprintfToBuffer(selectMenuText[2], D_80075124);
            sprintfToBuffer(selectMenuText[3], D_8007514C,
                            countActiveSlots(&pfsOpState) >= 2 ? D_8007513C : D_80075144);
            sprintfToBuffer(selectMenuText[4], D_80075158);
            sprintfToBuffer(selectMenuText[5], D_8007516C);
            count = 6;
            break;
        }
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, count);
    stepTween(arg0);
}

