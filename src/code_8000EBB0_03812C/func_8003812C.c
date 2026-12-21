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

s32 waitVoiceSlotIdle();
extern char D_8008C6B8[];
extern char D_8008C6FC[];
extern char D_8008C754[];
extern char D_8008C798[];
extern char D_8008C7DC[];

/* Queues the voice clip tables (five groups, each with three entries 0x16 bytes apart) and marks the voice state as loaded. */
void func_8003812C(void *voiceState) {
    waitVoiceSlotIdle(D_8008C6B8);
    waitVoiceSlotIdle(D_8008C6B8 + 0x16);
    waitVoiceSlotIdle(D_8008C6B8 + 0x2C);
    waitVoiceSlotIdle(D_8008C6FC);
    waitVoiceSlotIdle(D_8008C6FC + 0x16);
    waitVoiceSlotIdle(D_8008C6FC + 0x2C);
    waitVoiceSlotIdle(D_8008C6FC + 0x42);
    waitVoiceSlotIdle(D_8008C754);
    waitVoiceSlotIdle(D_8008C754 + 0x16);
    waitVoiceSlotIdle(D_8008C754 + 0x2C);
    waitVoiceSlotIdle(D_8008C798);
    waitVoiceSlotIdle(D_8008C798 + 0x16);
    waitVoiceSlotIdle(D_8008C798 + 0x2C);
    waitVoiceSlotIdle(D_8008C7DC);
    waitVoiceSlotIdle(D_8008C7DC + 0x16);
    waitVoiceSlotIdle(D_8008C7DC + 0x2C);
    M2C_FIELD(voiceState, s32 *, 0x138) = 1;
}
