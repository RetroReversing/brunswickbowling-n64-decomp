#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern int D_8008BAA4;
s32 waitVoiceSlots();
void listInsertAfter(s32 *, s32 **);
s32 loadVoiceTables();
s32 findLowestSetBit();
s32 updateSoundVoice();
extern char D_80082F00[];
extern char gameState[];
extern s32 *emptyRootList;
extern char voiceSlotBase[];
extern char voiceSlotFlags[];
extern s32 blinkTimer;
extern char emptyRootObject7[];

struct GS { char pad[0x14]; s32 f14; };
/* Initialises a sound voice object, starting the voice tables if requested, and links it into the voice list. */ void func_80038EF0(void *voice, s8 priority, s32 start) {
    char *__base_D_8008E9B0;
    s32 *stack_slots[12];

    M2C_FIELD(voice, s32 *, 0x18) = start;
    if (start != 0) {
        if (((struct GS *) gameState)->f14 == 0) {
            ((struct GS *) gameState)->f14 = blinkTimer;
        }
        waitVoiceSlots(D_80082F00);
        loadVoiceTables(voiceSlotBase);
        updateSoundVoice(emptyRootObject7);
    }
    stack_slots[2] = voice;
    stack_slots[8] = voice;
    stack_slots[6] = voice;
    stack_slots[10] = emptyRootList;
    listInsertAfter(voice, &stack_slots[10]);
    __base_D_8008E9B0 = voiceSlotFlags;
    stack_slots[4] = stack_slots[6];
    stack_slots[0] = stack_slots[2];
    M2C_FIELD(voice, s8 *, 0x14) = priority;
    M2C_FIELD(voice, s32 *, 0x1C) = 1;
    M2C_FIELD(voice, s32 *, 0x20) = (s32) M2C_FIELD(((findLowestSetBit(__base_D_8008E9B0, M2C_FIELD(voice, s8 *, 0x14) & 0xFF) * 4) + __base_D_8008E9B0), s32 *, 0xC);
}

