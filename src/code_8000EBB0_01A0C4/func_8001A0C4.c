#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK startVoiceCues(M2C_UNK *);                   /* extern */
M2C_UNK playAnnouncementVoices(M2C_UNK *);                   /* extern */
extern M2C_UNK voiceSlotBase;

/* Plays the announcement voice, then the cue voices for the count at +0x14: 2 or 3 plays playVoiceCues, and 4 or more starts startVoiceCues. */
void func_8001A0C4(void *obj) {
    s16 cueCount;

    playAnnouncementVoices(&voiceSlotBase);
    cueCount = M2C_FIELD(obj, s16 *, 0x14);
    if (cueCount >= 4) {
        startVoiceCues(&voiceSlotBase);
        return;
    }
    if (cueCount >= 2) {
        playVoiceCues(&voiceSlotBase);
    }
}
