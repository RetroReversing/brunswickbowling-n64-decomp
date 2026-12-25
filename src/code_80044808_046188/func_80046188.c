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
/* Stops the active sound voice: frees its request record, clears the playing flag, and unlinks voice from the voice list if it is still there. */ void func_80046188(Voice *voice) {
    State *sound;
    Iter it, tmp;
    int inList;
    Node *voiceList;
    Node *cur;
    if (soundVariantPlaying != 0) {
        freeVoiceRecord(soundVoiceRequest);
        sound = (State *) gameState;
        voiceList = &sound->voices;
        voice->f14 = 0;
        voice->f15 = 0;
        it.node = voiceList->next;
        inList = 1;
        soundVariantPlaying = 0;
        while (1) {
            cur = it.node;
            tmp.node = voiceList;
            if (cur == voiceList) {
                inList = 0;
                break;
            }
            if (cur == &voice->link) {
                break;
            }
            it.node = cur->next;
            tmp.node = cur;
        }
        if (inList) {
            voice->link.next->prev = voice->link.prev;
            voice->link.prev->next = voice->link.next;
        }
    }
}

