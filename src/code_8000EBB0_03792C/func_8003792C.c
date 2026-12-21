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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setVoiceParamByOwner();
extern char voiceSlotBase[];

/* Sets the voice's volume fields and, if the voice has a hardware slot, pushes the volume to that slot's parameter block via setVoiceParamByOwner. */ void func_8003792C(void *voice, s16 volume) {
    char *__base_D_8008C9CC;
    s16 slot;

    M2C_FIELD(voice, s16 *, 0xC) = volume;
    M2C_FIELD(voice, s16 *, 0xA) = volume;
    slot = M2C_FIELD(voice, s16 *, 0xE);
    if (slot != -1) {
        __base_D_8008C9CC = voiceSlotBase;
        setVoiceParamByOwner(M2C_FIELD(((slot * 4) + __base_D_8008C9CC), s32 *, 0x140));
    }
}

