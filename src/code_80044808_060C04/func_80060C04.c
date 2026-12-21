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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 cartRomLockInited;
extern M2C_UNK cartRomLockMsgBuf;
extern M2C_UNK cartRomLockQueue;

/* Creates the cart ROM message queue on first use and primes it with one message. Then waits for that message, which locks the cart ROM for the caller. */
void func_80060C04(void) {
    M2C_UNK msg;

    if (cartRomLockInited == 0) {
        cartRomLockInited = 1;
        osCreateMesgQueue(&cartRomLockQueue, &cartRomLockMsgBuf, 1);
        osSendMesg(&cartRomLockQueue, 0, 0);
    }
    osRecvMesg(&cartRomLockQueue, &msg, 1);
}
