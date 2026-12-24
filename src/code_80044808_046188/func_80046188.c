#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; struct Node *prev; } Node;
typedef struct { Node *node; s32 unused; } Iter;
s32 freeVoiceRecord();
extern char gameState[];
extern char soundVoiceRequest[];
extern u8 soundVariantPlaying;
typedef struct { u8 pad0[8]; Node voices; } State;
typedef struct { Node link; u8 pad8[0xC]; u8 f14; u8 f15; } Voice;
void func_80046188(Voice *arg0) {
    State *state;
    Iter it, tmp;
    int found;
    Node *list;
    Node *n;
    if (soundVariantPlaying != 0) {
        freeVoiceRecord(soundVoiceRequest);
        state = (State *) gameState;
        list = &state->voices;
        arg0->f14 = 0;
        arg0->f15 = 0;
        it.node = list->next;
        found = 1;
        soundVariantPlaying = 0;
        while (1) {
            n = it.node;
            tmp.node = list;
            if (n == list) {
                found = 0;
                break;
            }
            if (n == &arg0->link) {
                break;
            }
            it.node = n->next;
            tmp.node = n;
        }
        if (found) {
            arg0->link.next->prev = arg0->link.prev;
            arg0->link.prev->next = arg0->link.next;
        }
    }
}

