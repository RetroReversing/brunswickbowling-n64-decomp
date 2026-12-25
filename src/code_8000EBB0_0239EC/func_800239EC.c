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

s32 queueItem();
s32 moveTempoSelectionDown();
s32 moveTempoSelectionUp();
s32 startVoiceRequest();
extern char entryQueue[];
extern s32 D_80082FA8;
extern char sharedVoiceRequest[];

/* Default message handler for a menu object: message 0x20B starts a voice request and runs queueItem when the object's optional confirm callback allows it; 0x20F and 0x210 go to helpers. Returns 1 for unhandled messages. */ s32 func_800239EC(void *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_v0)(void);
    switch (arg2) {
    case 0x20b:
        if ((M2C_FIELD(arg0, s32 *, 0x34) != 0) || (D_80082FA8 != 0)) {
            temp_v0 = M2C_FIELD(arg0, s32 (**)(void), 0x38);
            if ((temp_v0 == NULL) || (temp_v0() != 0)) {
                startVoiceRequest(sharedVoiceRequest, 1);
                queueItem(entryQueue, M2C_FIELD(arg0, s32 *, 0x34));
            }
        }
        return 0;
    case 0x20f:
        moveTempoSelectionUp(arg0);
        return 0;
    case 0x210:
        moveTempoSelectionDown(arg0);
        return 0;
    }
    return 1;
}

