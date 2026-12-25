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

M2C_UNK refreshBowlerSelectLayouts(void *);                      /* extern */
M2C_UNK stepTween(void *);                      /* extern */
s32 getCurrentEventIndex();                                /* extern */
M2C_UNK setObjectHalfAt10(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK clearHudRecordSlot(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK freeSpriteGroup(M2C_UNK *);                   /* extern */
M2C_UNK showFaceSprite(M2C_UNK *, s32);              /* extern */
M2C_UNK flashRecordFlag(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_800835DC;
extern s32 D_800835E0;
extern M2C_UNK scoreScreenObj;
extern M2C_UNK D_8008C8F4;
extern M2C_UNK hudRec;

/* Refreshes a HUD record: resets the HUD block when it is flagged for reinit, reloads its value when the tracked value changes, and redraws the record when its shown value changes. */
void func_8001DDFC(void *hudRecord) {
    s16 newValue;
    s32 currentValue;

    currentValue = getCurrentEventIndex();
    if (D_800835E0 >= 0) {
        freeSpriteGroup(&scoreScreenObj);
        setObjectHalfAt10(&D_8008C8F4, 0x19, 0x4E2);
        flashRecordFlag(&hudRec, 0);
        clearHudRecordSlot(&D_8008C8F4, 0x4E2);
        D_800835E0 = -1;
    }
    if (D_800835DC != currentValue) {
        showFaceSprite(&scoreScreenObj, currentValue);
        D_800835DC = currentValue;
        goto block_6;
    }
    newValue = M2C_FIELD(hudRecord, s16 *, 0x4C);
    if (M2C_FIELD(hudRecord, s32 *, 0x50) != newValue) {
        M2C_FIELD(hudRecord, s32 *, 0x50) = (s32) newValue;
block_6:
        refreshBowlerSelectLayouts(hudRecord);
    }
    do { do { stepTween(hudRecord); } while (0); } while (0);
}

