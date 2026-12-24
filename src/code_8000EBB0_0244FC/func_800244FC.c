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
void func_80032EC8();
void listInsertAfter(Menu *, void **);

extern const s32 D_8007DA40;
extern s32 currentPlayer;
extern Name playerNames[];
extern PlayerRec *playerNameTable[];
extern s32 D_80082F00;
extern s32 D_800898C8;
extern MatchState matchState;
extern s32 matchModeState;
extern s32 statsEnabled;
extern u8 D_8008B470[];
extern s16 D_8008B7A0[];
extern Gs gameState;
extern s32 D_8008C864;
extern s32 voiceSlotBase;
extern s32 blinkTimer;
extern s32 emptyRootObject7;
extern const s32 frameCounter;

void func_800244FC(Menu *menu, s32 arg1) {
    Slot slots[5];
    void *headLink;
    s16 n;
    s32 flag;
    PlayerRec *rec;
    s32 i;
    s32 found;
    s32 count;
    Name *p;

    menu->pending = 1;
    D_800898C8 = frameCounter;
    if (gameState.savedTimer == 0) {
        gameState.savedTimer = blinkTimer;
    }
    waitVoiceSlots(&D_80082F00);
    loadVoiceTables(&voiceSlotBase);
    updateSoundVoice(&emptyRootObject7);
    startVoiceRequest(&D_8008C864, 1);
    if (arg1 != 0) {
        func_80032EC8(D_8008B470, &matchModeState);
        D_8008B470[0x31A] = menu->kind;
        return;
    }
    slots[1].p = menu;
    slots[4].p = menu;
    slots[3].p = menu;
    headLink = gameState.head;
    listInsertAfter(menu, &headLink);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;

    menu->count = 10;
    menu->x2A = 0;
    menu->items[0] = 0;
    n = 1;
    if (D_8008B7A0[0] != 0) {
        n = 2;
        menu->items[1] = 1;
    } else {
        menu->count--;
    }
    menu->items[n++] = 2;
    rec = playerNameTable[currentPlayer];
    flag = 0;
    if (rec->active != 0) {
        flag = rec->type == 1;
    }
    if (flag) {
        menu->items[n++] = 3;
    } else {
        menu->count--;
    }
    flag = 0;
    if (matchState.m14 != 0) {
        flag = matchState.m3C > 0;
    }
    if (flag) {
        menu->items[n++] = 4;
        menu->items[n++] = 5;
    } else {
        menu->count -= 2;
    }
    count = D_8007DA40;
    menu->items[n++] = 6;
    found = 0;
    i = 0;
    p = playerNames;
    do {
    for (;;) {
        if (i < count) {
            if ((p->type ^ 2) == 0) {
                p++;
                i++;
                continue;
            } else {
                found = 1;
            }
        }
        break;
    }
    } while (0);
    if (found) {
        menu->items[n++] = 7;
    } else {
        menu->count--;
    }
    if (statsEnabled != 0) {
        menu->items[n++] = 8;
    } else {
        menu->count--;
    }
    menu->items[n] = 9;
    menu->h = (menu->count + 1) * 14 + 0x1A;
    menu->y = 0x78 - (menu->h >> 1);
}

