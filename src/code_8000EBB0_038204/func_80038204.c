#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 finishVoiceSlot();
extern char D_8008C6B8[];
extern char D_8008C6FC[];
extern char D_8008C754[];
extern char D_8008C798[];
extern char D_8008C7DC[];

/* Stops the 16 voice slots in the four banks, then clears the table's pending flag at +0x138. */
void func_80038204(void *voiceTable) {
    finishVoiceSlot(D_8008C6B8);
    finishVoiceSlot(D_8008C6B8 + 0x16);
    finishVoiceSlot(D_8008C6B8 + 0x2C);
    finishVoiceSlot(D_8008C6FC);
    finishVoiceSlot(D_8008C6FC + 0x16);
    finishVoiceSlot(D_8008C6FC + 0x2C);
    finishVoiceSlot(D_8008C6FC + 0x42);
    finishVoiceSlot(D_8008C754);
    finishVoiceSlot(D_8008C754 + 0x16);
    finishVoiceSlot(D_8008C754 + 0x2C);
    finishVoiceSlot(D_8008C798);
    finishVoiceSlot(D_8008C798 + 0x16);
    finishVoiceSlot(D_8008C798 + 0x2C);
    finishVoiceSlot(D_8008C7DC);
    finishVoiceSlot(D_8008C7DC + 0x16);
    finishVoiceSlot(D_8008C7DC + 0x2C);
    M2C_FIELD(voiceTable, s32 *, 0x138) = 0;
}
