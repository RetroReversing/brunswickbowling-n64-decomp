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

M2C_UNK setDeleteConfirmParams(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *); /* extern */
void *getPakEntry(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK deleteConfirmText;
extern M2C_UNK D_80083280;
extern M2C_UNK sentinelNode;
extern M2C_UNK D_800837F8;
extern M2C_UNK saveStream;
extern s32 pendingDeleteIndex;
extern M2C_UNK confirmDeleteBowler;

/* Remembers which bowler to delete and opens the confirm dialog; the slot's record is checked to pick the dialog layout. */ s32 func_8001EC70(s32 bowlerIndex) {
    M2C_UNK *dialogRecord;
    s32 slotEmpty;
    void *entry;

    entry = getPakEntry(&saveStream, 1);
    slotEmpty = 0;
    if (M2C_FIELD(entry, u8 *, 0) == 0) {
        slotEmpty = M2C_FIELD(entry, u8 *, 1) == 0;
    }
    if (slotEmpty != 0) {
        dialogRecord = &sentinelNode;
    } else {
        dialogRecord = &D_800837F8;
    }
    setDeleteConfirmParams(&D_80083280, &deleteConfirmText, &D_800837F8, dialogRecord, 0, &confirmDeleteBowler);
    pendingDeleteIndex = bowlerIndex;
    return 1;
}

