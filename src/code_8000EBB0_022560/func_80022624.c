#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node;
typedef struct Node { struct Node *prev; struct Node *next; } Node;
typedef struct { Node link; char pad8[0xC]; s32 active; } Screen;
typedef struct { char pad0[0x9C]; s32 f9C; s32 fA0; } ScoreScreen;
typedef struct { char pad0[0x12]; s16 f12; } Voice;
typedef struct { Node *p; s32 pad; } Slot;
s32 func_800149E4();
s32 queueItem();
s32 listInsertAfter();
s32 startVoiceRequest();
s32 pushObjectSlot();
extern char D_800825D8[];
extern Node D_80082F78;
extern char D_800833B0[];
extern ScoreScreen scoreScreenObj;
extern u8 pressStartHidden;
extern char gameState[];
extern Voice D_8008C8F4;
extern char hudRec[];

s32 func_80022624(Screen *screen, s32 arg1, s32 arg2) {
    Slot slot[5];
    char *head;
    char *state;

    if (pressStartHidden != 0) {
        return 1;
    }
    if (arg2 != 0x209) {
        return 1;
    }
    ((void **)*(void **)screen)[1] = ((void **)screen)[1];
    ((void **)((void **)screen)[1])[0] = *(void **)screen;
    screen->active = 0;
    slot[1].p = &D_80082F78;
    slot[4].p = &D_80082F78;
    slot[3].p = &D_80082F78;
    state = gameState;
    head = state + 8;
    listInsertAfter(&D_80082F78, &head);
    slot[2].p = slot[3].p;
    slot[0].p = slot[1].p;
    queueItem(&D_80082F78, D_800833B0);
    D_8008C8F4.f12 = 0x14;
    startVoiceRequest(&D_8008C8F4, 0);
    func_800149E4(D_800825D8);
    scoreScreenObj.f9C = 1;
    scoreScreenObj.fA0 = 1;
    pushObjectSlot(hudRec, 5);
    return 0;
}

