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

M2C_UNK drawTextGlyphs(void *);                      /* extern */
M2C_UNK clearScoreEntryDirty(void *);                      /* extern */
M2C_UNK appendFillRect(void *, u16);                 /* extern */
extern s32 currentCameraId;
extern void *scoreTable;

/* Each frame, walks the score entry list: fills visible entries for the current view, rebuilds dirty ones, and resets entries flagged bit 0. */
void func_8004EBD0(void) {
    s32 flags;
    void *entry;

    entry = scoreTable;
    entry = M2C_FIELD(entry, void **, 4);
    if (entry != NULL) {
        do {
            flags = M2C_FIELD(entry, s32 *, 0);
            if (!(flags & 4)) {
                if (currentCameraId == M2C_FIELD(entry, s32 *, 0x3C)) {
                    if (flags & 2) {
                        appendFillRect(entry + 0xC, M2C_FIELD(entry, u16 *, 0x38));
                    }
                    if (M2C_FIELD(entry, s16 *, 0x16) != 0) {
                        drawTextGlyphs(entry);
                    }
                    goto block_7;
                }
            } else {
block_7:
                if ((currentCameraId == M2C_FIELD(entry, s32 *, 0x3C)) && (M2C_FIELD(entry, s32 *, 0) & 1)) {
                    clearScoreEntryDirty(entry);
                }
            }
            entry = M2C_FIELD(entry, void **, 4);
        } while (entry != NULL);
    }
}
