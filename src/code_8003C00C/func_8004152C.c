#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 busy;
    s32 unk4;
    s32 mode;
    u8 pad[0x60];
    s32 results[4];
} PfsOpStateView;

extern char pfsOpState[];
extern s32 pfsCurSlot;
extern u8 D_8009D5C4;
s32 formatPakSlotEntry();

/* Advances the controller-pak file operation for the current slot after an event (action)
   with its result value: retries or records the slot's result, moves to the next slot
   (skipping slots when D_8009D5C4 flags them), and returns the operation to idle. */
void func_8004152C(s32 action, s32 value) {
    u8 buf[0x80];

    switch (action) {
    case 1:
        if (value == 2 || ((PfsOpStateView *) pfsOpState)->results[pfsCurSlot] == -1) {
            formatPakSlotEntry(pfsOpState, pfsCurSlot, value);
            ((PfsOpStateView *) pfsOpState)->mode = action;
            return;
        }
        break;
    case 2:
        if (value == 2) {
            ((PfsOpStateView *) pfsOpState)->mode = 1;
            return;
        }
        break;
    case 3:
        if (value == 0) {
            value = 9;
        }
        break;
    }
    formatPakSlotEntry(pfsOpState, pfsCurSlot, value);
    pfsCurSlot = (pfsCurSlot + 1) % 4;
    if (pfsCurSlot == 1 && (D_8009D5C4 & 8)) {
        pfsCurSlot = 4;
        formatPakSlotEntry(pfsOpState, 1, 10);
        formatPakSlotEntry(pfsOpState, 2, 10);
        formatPakSlotEntry(pfsOpState, 3, 10);
    }
    ((PfsOpStateView *) pfsOpState)->mode = 0;
}

