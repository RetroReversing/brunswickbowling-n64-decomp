#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Layouts used by alSynStartVoice (audio synth, libaudio). */
#define AL_EVT_START_VOICE 0xE
#define AL_EVT_TYPE_ADD    3

typedef struct AlEvent { struct AlEvent *next; s32 time; s16 type; s16 vel; s32 param; } AlEvent;
typedef s32 (*AlHandler)(void *self, s32 type, AlEvent *evt);
typedef struct AlOwner { u8 pad00[8]; AlHandler handler; } AlOwner;
typedef struct AlUnit { u8 pad00[0xC]; AlOwner *owner; u8 pad10[0xC8]; s32 timeOffset; } AlUnit;
typedef struct AlVoice { u8 pad00[8]; AlUnit *unit; u8 pad0C[0xE]; s16 vel; } AlVoice;
typedef struct AlSynth { u8 pad00[0x1C]; s32 now; } AlSynth;

void *allocSynthParam();

/* Queues a start event for a voice on the synth. The event is stamped with the
 * current synth time plus the unit's time offset and handed to the unit's owner. */
void alSynStartVoice(AlSynth *synth, AlVoice *voice, s32 param) {
    AlEvent *event;
    AlOwner *unitOwner;
    s32 startTime;

    if (voice->unit != NULL) {
        event = allocSynthParam();
        if (event != NULL) {
            startTime = synth->now + voice->unit->timeOffset;
            event->type = AL_EVT_START_VOICE;
            event->param = param;
            event->next = NULL;
            event->time = startTime;
            event->vel = voice->vel;
            unitOwner = voice->unit->owner;
            unitOwner->handler(unitOwner, AL_EVT_TYPE_ADD, event);
        }
    }
}

