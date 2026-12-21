#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Layouts used by alSynSetPan (audio synth, libaudio). */
#define AL_EVT_PAN       0xC
#define AL_EVT_TYPE_ADD  3

typedef struct AlEvent { struct AlEvent *next; s32 time; s16 type; s16 vel; s32 param; } AlEvent;
typedef s32 (*AlHandler)(void *self, s32 type, AlEvent *evt);
typedef struct AlOwner { u8 pad00[8]; AlHandler handler; } AlOwner;
typedef struct AlUnit { u8 pad00[0xC]; AlOwner *owner; u8 pad10[0xC8]; s32 timeOffset; } AlUnit;
typedef struct AlVoice { u8 pad00[8]; AlUnit *unit; } AlVoice;
typedef struct AlSynth { u8 pad00[0x1C]; s32 now; } AlSynth;

void *allocSynthParam();

/* Queues a pan change for a voice. If the voice has a unit and a parameter block can be
 * allocated, the block gets the pan event type, the pan value (low byte), and a time of the
 * synth's current time plus the unit's time offset. The unit's owner then receives it. */
void alSynSetPan(AlSynth *synth, AlVoice *voice, s32 pan) {
    AlEvent *event;
    AlOwner *unitOwner;
    s32 startTime;

    if (voice->unit != NULL) {
        event = allocSynthParam();
        if (event != NULL) {
            startTime = synth->now + voice->unit->timeOffset;
            event->type = AL_EVT_PAN;
            event->param = pan & 0xFF;
            event->next = NULL;
            event->time = startTime;
            unitOwner = voice->unit->owner;
            unitOwner->handler(unitOwner, AL_EVT_TYPE_ADD, event);
        }
    }
}

