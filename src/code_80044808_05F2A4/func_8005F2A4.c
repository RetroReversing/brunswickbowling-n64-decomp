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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern void **dmaActiveHead;
extern void **dmaFreeHead;
extern s32 dmaPendingMsgs;
extern M2C_UNK dmaMsgQueue;

/* Drains the completed DMA messages, then drops a reference on each active request; requests that reach zero are unlinked and moved to the free list. */ void func_8005F2A4(void) {
    M2C_UNK msg;
    s32 pendingLeft;
    s32 refsLeft;
    void **prev;
    void **oldFreeHead;
    void **req;
    void *next;

    if (dmaPendingMsgs != 0) {
        do {
            osRecvMesg(&dmaMsgQueue, &msg, 0);
            pendingLeft = dmaPendingMsgs - 1;
            dmaPendingMsgs = pendingLeft;
        } while (pendingLeft != 0);
    }
    req = dmaActiveHead;
    if (req != NULL) {
        do {
            refsLeft = M2C_FIELD(req, s32 *, 8) - 1;
            M2C_FIELD(req, s32 *, 8) = refsLeft;
            if (refsLeft == 0) {
                prev = M2C_FIELD(req, void ***, 4);
                if (prev != NULL) {
                    *prev = M2C_FIELD(req, void **, 0);
                }
                next = M2C_FIELD(req, void **, 0);
                if (next != NULL) {
                    M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(req, void ***, 4);
                } else {
                    dmaActiveHead = M2C_FIELD(req, void ***, 4);
                }
                oldFreeHead = dmaFreeHead;
                M2C_FIELD(req, void **, 0) = NULL;
                dmaFreeHead = req;
                M2C_FIELD(req, void ***, 4) = oldFreeHead;
                req = prev;
            } else {
                req = M2C_FIELD(req, void ***, 4);
            }
        } while (req != NULL);
    }
}

