#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node { Node *next; Node *prev; };
struct ScoreScreen { char pad0[0xA0]; s32 unkA0; };
struct FillObj { char pad0[0x70]; u16 unk70; };
struct PlayerName { char c[0x5C]; };
extern "C" {
s32 setCurrentCamera(...); s32 releaseVoiceSlots(...); s32 queueItem(...); void listInsertAfter(...);
s32 commitPendingSave(...); s32 startLegalScreen(...); s32 applyAudioSettings(...); s32 runHudFrames(...);
s32 startVoiceRequest(...); s32 initSceneObjects(...); s32 initScoreScreenObj(...); s32 initScoreScreenPanel(...);
s32 pushObjectSlot(...); s32 resetVoiceSlotState(...); s32 randomizeUiSprite(...); s32 initMenuSprites(...);
s32 stopActiveSoundVoice(...); s32 setupScene(...); s32 clearRoundStartFlag(...); s32 presentGfxFrame(...);
s32 setFillColor(...); s32 waitForGfxTasksIdle(...);
extern char D_80077924[]; extern char D_80077934[]; extern s32 D_8007D704;
extern PlayerName playerNames[]; extern PlayerName *playerEntries[];
extern char D_800825D8[]; extern char D_80082F00[];
extern ScoreScreen scoreScreenObj; extern char saveStream[]; extern char spareSlotTable[];
extern char D_8008C8F4[]; extern s32 D_8008CBAC; extern char hudRec[]; extern char emptyRootObject7[];
extern s32 D_800927B0; extern s32 D_80095CF0; extern s32 D_8009CC40; extern FillObj blackFillObj;
}

struct Obj : Node { void unlink() { next->prev = prev; prev->next = next; } };
struct Iter { Node *node; Iter(Node *n) : node(n) {} Iter(const Iter &o) : node(o.node) {}
  Iter operator++(int) { Node *n = node; node = n->next; return Iter(n); } };
struct List { s32 a, b; Node head;
  Iter begin() { return Iter(head.next); } Iter end() { return Iter(&head); }
  s32 contains(Obj *x) { for (Iter i = begin(); i.node != end().node; i++) if (i.node == x) return 1; return 0; }
Iter link(Iter x, Iter pos) { listInsertAfter(x.node, &pos); return x; }
  static Iter make(const Iter &x) { return Iter(x.node); }
  Iter insert(Node *n) { return link(make(Iter(n)), end()); }
  Iter add(Obj &x) { Iter r(&x); insert(r.node); return r; }
  void push_back(Obj &x) { add(x); } };
struct Screen : Obj { char pad[0xC]; s32 unk14; };
extern "C" { extern Obj blinkListHead, matchModeState; extern Screen entryQueue; extern Obj D_800833B0; extern Screen legalScreenObj; }
/* Resets the scene and HUD state, then starts the legal screen if it is pending or queues the next screen. */
extern "C" void func_800343AC(List *screenList, Obj *nextItem) {
    s32 i;
    waitForGfxTasksIdle(0);
    clearRoundStartFlag();
    if (D_8007D704 != 0) { initScoreScreenPanel(&scoreScreenObj, D_80077924); }
    else { initScoreScreenPanel(&scoreScreenObj, D_80077934); }
    runHudFrames(0x78);
    for (i = 0; i < 6; i++) playerEntries[i] = &playerNames[i];
    if (screenList->contains(&blinkListHead)) blinkListHead.unlink();
    if (screenList->contains(&matchModeState)) matchModeState.unlink();
    stopActiveSoundVoice(emptyRootObject7);
    releaseVoiceSlots(D_80082F00);
    resetVoiceSlotState(hudRec);
    presentGfxFrame();
    D_8009CC40 = 1;
    setupScene(5, 2, 0x5000, 0x10);
    setFillColor(&blackFillObj, 0, 0, 0, 1);
    D_80095CF0 = 0;
    blackFillObj.unk70 &= ~0x4000;
    initMenuSprites(hudRec);
    randomizeUiSprite(hudRec);
    applyAudioSettings(spareSlotTable);
    initSceneObjects(&scoreScreenObj);
    setCurrentCamera(D_800825D8);
    D_8008CBAC = 0;
    D_800927B0 = 0;
    commitPendingSave(saveStream);
    initScoreScreenObj(&scoreScreenObj);
    if (legalScreenObj.unk14 != 0) { startLegalScreen(&legalScreenObj); return; }
    if (nextItem == 0) nextItem = &D_800833B0;
    screenList->push_back(entryQueue);
    queueItem(&entryQueue, nextItem);
    pushObjectSlot(hudRec, 5);
    startVoiceRequest(D_8008C8F4, 0);
    scoreScreenObj.unkA0 = 1;
}

