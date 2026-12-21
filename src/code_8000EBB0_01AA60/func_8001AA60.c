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

M2C_UNK startVoiceRequest(s32, M2C_UNK);                /* extern */
M2C_UNK freeVoiceRecord(s32);                         /* extern */

/* Frees the owner's current voice record, starts request if it is nonzero, and stores request in the owner's field at 0x14. */ void func_8001AA60(void *owner, s32 request) {
    s32 oldRecord;

    oldRecord = M2C_FIELD(owner, s32 *, 0x14);
    if (oldRecord != 0) {
        freeVoiceRecord(oldRecord);
    }
    if (request != 0) {
        startVoiceRequest(request, 0);
    }
    M2C_FIELD(owner, s32 *, 0x14) = request;
}

