#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct Obj {
    Link link;
    char pad8[0x10];
    u16 cur;
    s16 prev;
    s16 alt;
    s16 pad1E;
    void *item;
    s32 voice;
    s32 clear28;
    s32 clear2C;
    s32 clear30;
    s32 value;
    s32 arg38;
} Obj;
typedef struct Menu {
    char head[0x20];
    char rec[0x58E];
    u16 sel;
} Menu;

extern Menu blinkListHead;
extern char gameState[];
extern char playerFrameRecords[];
extern char D_8008ABE0[];
extern char D_8008B470[];
extern char pendingVoice[];
extern s32 D_80082DAC;
extern s32 D_80092524;
extern s32 D_800925F0;
extern s32 D_80092788;
extern s32 D_80092854;
extern s32 blinkActive;
extern s16 blinkValue;

void listInsertAfter(void *item, void **head);
void blinkListProcess(void *);
void setupPins(s32, s32);
void resetFrameCounters(void *);
void setupObjectFromRecord(void *, void *, s32);
void setCurrentCamera(s32);
void placeCountTile(void *, s32);
void finishPendingVoice(void *, s32);

static __inline__ char *nodeLinkOf(char *node)
{
    return node + 8;
}

/* Finishes a slot timeout: unlinks the slot from its list, moves its item into the game state list, selects the slot's current entry and resets the blink and camera state. */
void func_8002A28C(Obj *slot)
{
    Slot slots[5];
    void *headLink;
    s32 i;
    s32 value;
    void *item;

    slot->link.next->prev = slot->link.prev;
    slot->link.prev->next = slot->link.next;
    item = slot->item;
    slots[1].p = item;
    slots[4].p = item;
    slots[3].p = item;
    headLink = nodeLinkOf(gameState);
    listInsertAfter(item, &headLink);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;

    blinkListHead.sel = slot->cur;
    if ((s16)slot->cur != slot->prev) {
        blinkListProcess(&blinkListHead);
        setupPins((s16)slot->cur, 0);
        for (i = 0; i < 6; i++) {
            resetFrameCounters(&playerFrameRecords[i * 0x18]);
        }
    } else {
        setupPins(slot->alt, 0);
    }
    setupObjectFromRecord(D_8008B470, blinkListHead.rec, 0);
    do {
        D_80082DAC = 1;
    } while (0);
    if (slot->clear28 == 0) {
        D_80092524 = 0;
        D_800925F0 = 0;
    }
    if (slot->clear2C == 0) {
        D_80092788 = 0;
    }
    if (slot->clear30 == 0) {
        blinkActive = 0;
    }
    do {
        D_80092854 = 1;
    } while (0);
    setCurrentCamera(slot->arg38);
    value = slot->value;
    blinkValue = value;
    placeCountTile(D_8008ABE0, (s16)value);
    if (slot->voice != 0) {
        finishPendingVoice(pendingVoice, 1);
    }
    blinkListProcess(&blinkListHead);
}
