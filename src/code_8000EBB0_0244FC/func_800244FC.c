#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { void *p; s32 pad; } Slot;
typedef struct {
    char pad0[0x14];
    s16 count;
    s16 items[10];
    s16 x2A;
    s16 h;
    s16 y;
    u8 kind;
    char pad31[3];
    s32 pending;
} Menu;
typedef struct { char pad0[8]; void *head; char padC[8]; s32 savedTimer; } Gs;
typedef struct { char pad0[0x18]; u8 type; char pad19[0xF]; s32 active; } PlayerRec;
typedef struct { char pad0[0x18]; u8 type; char pad19[0x43]; } Name;
typedef struct { char pad0[0x14]; s32 m14; char pad18[0x24]; u32 m3C; } MatchState;

void waitVoiceSlots();
void loadVoiceTables();
void updateSoundVoice();
void startVoiceRequest();
void runGameSession();
void listInsertAfter(Menu *, void **);

extern const s32 playerRecCount;
extern s32 currentPlayer;
extern Name playerNames[];
extern PlayerRec *playerEntries[];
extern s32 D_80082F00;
extern s32 lastMenuFrame;
extern MatchState matchState;
extern s32 matchModeState;
extern s32 statsEnabled;
extern u8 D_8008B470[];
extern s16 voiceMenuEnabled[];
extern Gs gameState;
extern s32 ballVoiceRequest;
extern s32 voiceSlotBase;
extern s32 blinkTimer;
extern s32 emptyRootObject7;
extern const s32 frameCounter;

/* Fills the game menu's item list with the options that apply to the current player, match state and pak save, then sizes and centers the box. */
void func_800244FC(Menu *menu, s32 arg1) {
    Slot slots[5];
    void *listHead;
    s16 itemIndex;
    s32 showItem;
    PlayerRec *player;
    s32 nameIndex;
    s32 hasNamedSlot;
    s32 pakSlotCount;
    Name *nameEntry;

    menu->pending = 1;
    lastMenuFrame = frameCounter;
    if (gameState.savedTimer == 0) {
        gameState.savedTimer = blinkTimer;
    }
    waitVoiceSlots(&D_80082F00);
    loadVoiceTables(&voiceSlotBase);
    updateSoundVoice(&emptyRootObject7);
    startVoiceRequest(&ballVoiceRequest, 1);
    if (arg1 != 0) {
        runGameSession(D_8008B470, &matchModeState);
        D_8008B470[0x31A] = menu->kind;
        return;
    }
    slots[1].p = menu;
    slots[4].p = menu;
    slots[3].p = menu;
    listHead = gameState.head;
    listInsertAfter(menu, &listHead);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;

    menu->count = 10;
    menu->x2A = 0;
    menu->items[0] = 0;
    itemIndex = 1;
    if (voiceMenuEnabled[0] != 0) {
        itemIndex = 2;
        menu->items[1] = 1;
    } else {
        menu->count--;
    }
    menu->items[itemIndex++] = 2;
    player = playerEntries[currentPlayer];
    showItem = 0;
    if (player->active != 0) {
        showItem = player->type == 1;
    }
    if (showItem) {
        menu->items[itemIndex++] = 3;
    } else {
        menu->count--;
    }
    showItem = 0;
    if (matchState.m14 != 0) {
        showItem = matchState.m3C > 0;
    }
    if (showItem) {
        menu->items[itemIndex++] = 4;
        menu->items[itemIndex++] = 5;
    } else {
        menu->count -= 2;
    }
    pakSlotCount = playerRecCount;
    menu->items[itemIndex++] = 6;
    hasNamedSlot = 0;
    nameIndex = 0;
    nameEntry = playerNames;
    do {
    for (;;) {
        if (nameIndex < pakSlotCount) {
            if ((nameEntry->type ^ 2) == 0) {
                nameEntry++;
                nameIndex++;
                continue;
            } else {
                hasNamedSlot = 1;
            }
        }
        break;
    }
    } while (0);
    if (hasNamedSlot) {
        menu->items[itemIndex++] = 7;
    } else {
        menu->count--;
    }
    if (statsEnabled != 0) {
        menu->items[itemIndex++] = 8;
    } else {
        menu->count--;
    }
    menu->items[itemIndex] = 9;
    menu->h = (menu->count + 1) * 14 + 0x1A;
    menu->y = 0x78 - (menu->h >> 1);
}

