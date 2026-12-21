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

s32 freeVoiceRecord();
extern char D_8008C6B8[];
extern char D_8008C6FC[];
extern char D_8008C754[];
extern char D_8008C798[];
extern char D_8008C7DC[];
extern char D_8008C820[];

/* Resets the timed-wait screen: registers its label strings, clears the 12 counter words from +0x44 to +0x70, and zeroes +0x138. */ void func_80038028(void *arg0) {
    s32 i;
    void *field;

    freeVoiceRecord(D_8008C6B8);
    freeVoiceRecord(D_8008C6B8 + 0x16);
    freeVoiceRecord(D_8008C6B8 + 0x2C);
    freeVoiceRecord(D_8008C6FC);
    freeVoiceRecord(D_8008C6FC + 0x16);
    freeVoiceRecord(D_8008C6FC + 0x2C);
    freeVoiceRecord(D_8008C6FC + 0x42);
    freeVoiceRecord(D_8008C754);
    freeVoiceRecord(D_8008C754 + 0x16);
    freeVoiceRecord(D_8008C754 + 0x2C);
    freeVoiceRecord(D_8008C798);
    freeVoiceRecord(D_8008C798 + 0x16);
    freeVoiceRecord(D_8008C798 + 0x2C);
    freeVoiceRecord(D_8008C7DC);
    freeVoiceRecord(D_8008C7DC + 0x16);
    freeVoiceRecord(D_8008C7DC + 0x2C);
    freeVoiceRecord(D_8008C820);
    freeVoiceRecord(D_8008C820 + 0x16);
    i = 0xB;
    field = arg0 + 0x2C;
    do {
        M2C_FIELD(field, s32 *, 0x44) = 0;
        i -= 1;
        field -= 4;
    } while (i >= 0);
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
}

