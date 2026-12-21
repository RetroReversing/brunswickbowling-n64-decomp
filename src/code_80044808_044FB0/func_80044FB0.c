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

M2C_UNK queueRecordDraw(M2C_UNK *);                   /* extern */
M2C_UNK func_80045200(M2C_UNK (**)(), M2C_UNK);     /* extern */
M2C_UNK setDrawPass(M2C_UNK);                     /* extern */
M2C_UNK queueDrawRec(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8008F0BC;
extern M2C_UNK D_8008F0FC;
extern M2C_UNK D_8008F13C;
extern M2C_UNK D_8008F224;
extern M2C_UNK D_8008F238;

/* Draws the dialog screen: runs the callback in the slot if one is set, then queues the frame and text draw records. */
void func_80044FB0(M2C_UNK (**callbackSlot)(), M2C_UNK value) {
    M2C_UNK (*callback)();
    M2C_UNK drawMode;

    setDrawPass(0x10);
    func_80045200(callbackSlot, value);
    callback = *callbackSlot;
    drawMode = 2;
    if (callback != NULL) {
        drawMode = 1;
        callback();
    }
    queueDrawRec(&D_8008F224, drawMode);
    queueRecordDraw(&D_8008F0BC);
    queueRecordDraw(&D_8008F0FC);
    queueRecordDraw(&D_8008F13C);
    queueDrawRec(&D_8008F238, drawMode);
}

