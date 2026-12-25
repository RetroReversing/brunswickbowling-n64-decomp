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
s32 queueSequenceNode();
s32 forwardToTarget();
s32 setRandomSeed();
s32 startVoiceRequest();
extern s32 tempoCurrentEvent;
extern char entryQueue[];
extern char D_8008C894[];
extern char D_8008C8AC[];

/* Handles tempo message 0x20A for the tempo event object: runs its callback and starts the matching voice request. */ s32 func_800138E4(void *obj, s32 arg1, s32 msgType) {
    s32 (*temp_v0)(s32);
    s32 handled;
    void *temp_v0_2;
    void *node;

    if (msgType == 0x20A) {
        if (tempoCurrentEvent == obj) {
            setRandomSeed(-1);
            handled = 1;
            if (M2C_FIELD(obj, s32 *, 0x20) != 0) {
                handled = 0;
            } else {
                temp_v0 = M2C_FIELD(obj, s32 (**)(s32), 0x38);
                if (temp_v0 != NULL) {
                    handled = temp_v0(M2C_FIELD(obj, s32 *, 0x3C));
                }
            }
            if (handled != 0) {
                if (M2C_FIELD(obj, void **, 0x34) != (void *)-1) {
                    startVoiceRequest(D_8008C894, 1);
                    node = M2C_FIELD(obj, void **, 0x34);
                    if ((node == NULL) || (temp_v0_2 = M2C_FIELD(node, void **, 0x10), (M2C_FIELD(temp_v0_2, s32 (**)(void *), 0x44)(node + M2C_FIELD(temp_v0_2, s16 *, 0x40)) == 0))) {
                        queueItem(entryQueue, M2C_FIELD(obj, void **, 0x34));
                        goto __shared_return_0;
                    }
                    queueSequenceNode(entryQueue, M2C_FIELD(obj, void **, 0x34));
                    forwardToTarget(entryQueue, obj);
                    goto __shared_return_0;
                }
                goto block_13;
            }
            startVoiceRequest(D_8008C8AC, 1);
block_13:
            __shared_return_0:
    return 0;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

