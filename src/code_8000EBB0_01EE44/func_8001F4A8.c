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
extern M2C_UNK deleteConfirmStrings;
extern M2C_UNK D_80083280;
extern M2C_UNK sentinelNode;
extern M2C_UNK messageObjB;
extern M2C_UNK saveStream;
extern s32 pendingDeleteSlot;
extern M2C_UNK deletePendingSaveSlot;
/* Opens the "Confirm Game Delete" menu for a save slot; confirming runs deletePendingSaveSlot on it. */
s32 func_8001F4A8(s32 slot) {
    M2C_UNK *menu;
    s32 isEmpty;
    void *record;

    record = getSlotRecord(&saveStream, 1);
    isEmpty = 0;
    if (*(u8 *)record == 0) {
        isEmpty = *((u8 *)record + 1) == 0;
    }
    if (isEmpty != 0) {
        menu = &sentinelNode;
    } else {
        menu = &messageObjB;
    }
    setDeleteConfirmParams(&D_80083280, &deleteConfirmStrings, &messageObjB, menu, 0, &deletePendingSaveSlot);
    pendingDeleteSlot = slot;
    return 1;
}
