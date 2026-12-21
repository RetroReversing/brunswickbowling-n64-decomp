#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void playVoiceCues(void *); /* matched callee */
void startVoiceCues(void *); /* matched callee */
void playAnnouncementVoices(void *); /* matched callee */
extern M2C_UNK voiceSlotBase;

/* Dispatches voice requests from the object's state at +0x14: negative runs playVoiceCues, 0 runs playAnnouncementVoices, 1 runs startVoiceCues, and 2 or more runs startVoiceCues then playAnnouncementVoices. */ void func_8001A444(void *voiceCtl) {
    s16 stateIndex;

    stateIndex = M2C_FIELD(voiceCtl, s16 *, 0x14);
    if (stateIndex >= -1) {
        if (stateIndex < 0) {
            playVoiceCues(&voiceSlotBase);
            return;
        }
        if (stateIndex <= 0) {
            { playAnnouncementVoices(&voiceSlotBase); return; }
        }
        if (stateIndex < 2) {
            startVoiceCues(&voiceSlotBase);
            return;
        }
        startVoiceCues(&voiceSlotBase);
        playAnnouncementVoices(&voiceSlotBase);
    }
}

