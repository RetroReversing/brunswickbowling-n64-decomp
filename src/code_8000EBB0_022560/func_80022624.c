#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node;
typedef struct Node { struct Node *prev; struct Node *next; } Node;
typedef struct { Node link; char pad8[0xC]; s32 active; } Screen;
typedef struct { char pad0[0x9C]; s32 f9C; s32 fA0; } ScoreScreen;
typedef struct { char pad0[0x12]; s16 f12; } Voice;
typedef struct { Node *p; s32 pad; } Slot;
s32 setCurrentCamera();
s32 queueItem();
s32 listInsertAfter();
s32 startVoiceRequest();
s32 pushObjectSlot();
extern char D_800825D8[];
extern Node entryQueue;
extern char D_800833B0[];
extern ScoreScreen scoreScreenObj;
extern u8 pressStartHidden;
extern char gameState[];
extern Voice D_8008C8F4;
extern char hudRec[];

/* Handles message 0x209 by unlinking the screen from its list, queueing the score entries, starting the score voice and camera, and pushing the HUD. Returns 0 when it handles the message, otherwise 1. */
s32 func_80022624(Screen *screen, s32 arg1, s32 msg) {
    Slot queueSlots[5];
    char *queueHead;
    char *state;

    if (pressStartHidden != 0) {
        return 1;
    }
    if (msg != 0x209) {
        return 1;
    }
    ((void **)*(void **)screen)[1] = ((void **)screen)[1];
    ((void **)((void **)screen)[1])[0] = *(void **)screen;
    screen->active = 0;
    queueSlots[1].p = &entryQueue;
    queueSlots[4].p = &entryQueue;
    queueSlots[3].p = &entryQueue;
    state = gameState;
    queueHead = state + 8;
    listInsertAfter(&entryQueue, &queueHead);
    queueSlots[2].p = queueSlots[3].p;
    queueSlots[0].p = queueSlots[1].p;
    queueItem(&entryQueue, D_800833B0);
    D_8008C8F4.f12 = 0x14;
    startVoiceRequest(&D_8008C8F4, 0);
    setCurrentCamera(D_800825D8);
    scoreScreenObj.f9C = 1;
    scoreScreenObj.fA0 = 1;
    pushObjectSlot(hudRec, 5);
    return 0;
}
